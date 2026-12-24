#include <stdio.h>
#include <string.h>

#define DAYS 5
#define PERIODS 5
#define SECTIONS 2
#define SUBJECTS 5

/* Terminal colours */
#define RESET   "\033[0m"
#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define MAGENTA "\033[1;35m"
#define CYAN    "\033[1;36m"
#define WHITE   "\033[1;37m"

char *days[DAYS] = {
    "MON", "TUE", "WED", "THU", "FRI"
};

char *times[PERIODS] = {
    "09-10", "10-11", "11-12", "01-02", "02-03"
};

char *sections[SECTIONS] = {"A", "B"};

char *subjects[SUBJECTS] = {
    "MATHS", "PHYSICS", "PROGRAMMING",
    "DATA STRUCT", "ENGLISH"
};

char *teachers[SUBJECTS] = {
    "Mr. Sharma", "Mr. Verma", "Ms. Gupta",
    "Mr. Singh", "Ms. Mehta"
};

char *colors[SUBJECTS] = {
    RED, GREEN, YELLOW, MAGENTA, CYAN
};

int rooms[SECTIONS] = {101, 102};

typedef struct {
    int subject;
    int room;
} Class;

Class timetable[SECTIONS][DAYS][PERIODS];

/* Generate timetable */
void generateTimetable() {

    for (int s = 0; s < SECTIONS; s++) {
        for (int d = 0; d < DAYS; d++) {
            for (int p = 0; p < PERIODS; p++) {

                int subject = (d + p + s * 2) % SUBJECTS;

                timetable[s][d][p].subject = subject;
                timetable[s][d][p].room = rooms[s];
            }
        }
    }
}

/* Display colourful heading */
void heading() {

    printf("\n%s", CYAN);
    printf("============================================================\n");
    printf("          SMART COLLEGE TIMETABLE GENERATOR\n");
    printf("============================================================\n");
    printf("%s", RESET);
}

/* Display subject colour legend */
void legend() {

    printf("\n%sSUBJECT COLOUR LEGEND%s\n", WHITE, RESET);
    printf("-----------------------------------------\n");

    for (int i = 0; i < SUBJECTS; i++) {
        printf("%s  %-15s%s | ", colors[i], subjects[i], RESET);

        if (i % 2 == 1)
            printf("\n");
    }

    printf("\n");
}

/* Display timetable */
void displayTimetable(int section) {

    printf("\n%s", BLUE);
    printf("============================================================\n");
    printf("                 SECTION %s TIMETABLE\n", sections[section]);
    printf("============================================================\n");
    printf("%s", RESET);

    printf("\n%-12s", "DAY");

    for (int p = 0; p < PERIODS; p++) {
        printf("| %-14s", times[p]);
    }

    printf("\n");

    printf("------------");

    for (int p = 0; p < PERIODS; p++)
        printf("+----------------");

    printf("\n");

    for (int d = 0; d < DAYS; d++) {

        printf("%s%-12s%s", WHITE, days[d], RESET);

        for (int p = 0; p < PERIODS; p++) {

            int sub = timetable[section][d][p].subject;

            printf("| %s%-14s%s",
                   colors[sub], subjects[sub], RESET);
        }

        printf("\n");
    }

    printf("\n%sFACULTY AND CLASSROOM DETAILS%s\n", CYAN, RESET);
    printf("------------------------------------------------------------\n");

    for (int d = 0; d < DAYS; d++) {

        printf("\n%s%s:%s\n", YELLOW, days[d], RESET);

        for (int p = 0; p < PERIODS; p++) {

            int sub = timetable[section][d][p].subject;

            printf("%-8s | %-14s | %-12s | Room %d\n",
                   times[p], subjects[sub],
                   teachers[sub],
                   timetable[section][d][p].room);
        }
    }
}

/* Display weekly statistics */
void statistics(int section) {

    int count[SUBJECTS] = {0};

    for (int d = 0; d < DAYS; d++) {
        for (int p = 0; p < PERIODS; p++) {

            int sub = timetable[section][d][p].subject;
            count[sub]++;
        }
    }

    printf("\n%sWEEKLY LECTURE STATISTICS - SECTION %s%s\n",
           GREEN, sections[section], RESET);

    printf("-----------------------------------------\n");

    for (int i = 0; i < SUBJECTS; i++) {

        printf("%s%-15s%s : %d lectures\n",
               colors[i], subjects[i], RESET, count[i]);
    }

    printf("-----------------------------------------\n");
    printf("TOTAL LECTURES       : %d\n", DAYS * PERIODS);
}

/* Save timetable */
void saveTimetable() {

    FILE *fp = fopen("timetable.txt", "w");

    if (fp == NULL) {
        printf("%sUnable to save file!%s\n", RED, RESET);
        return;
    }

    for (int s = 0; s < SECTIONS; s++) {

        fprintf(fp, "\nSECTION %s TIMETABLE\n", sections[s]);

        for (int d = 0; d < DAYS; d++) {

            fprintf(fp, "\n%s\n", days[d]);

            for (int p = 0; p < PERIODS; p++) {

                int sub = timetable[s][d][p].subject;

                fprintf(fp, "%s | %s | %s | Room %d\n",
                        times[p], subjects[sub],
                        teachers[sub], timetable[s][d][p].room);
            }
        }
    }

    fclose(fp);

    printf("\n%sTimetable saved successfully!%s\n",
           GREEN, RESET);
}

/* Main program */
int main() {

    int choice;

    generateTimetable();

    heading();

    printf("%sTimetable generated successfully!%s\n",
           GREEN, RESET);

    printf("\n");
    printf("  Total Sections       : 2\n");
    printf("  Subjects             : 5\n");
    printf("  Lectures Per Day     : 5\n");
    printf("  Lectures Per Week    : 25 per section\n");
    printf("  Total Weekly Classes : 50\n");

    do {

        printf("\n%s================ MAIN MENU ================%s\n",
               CYAN, RESET);

        printf("%s1.%s View Section A Timetable\n", GREEN, RESET);
        printf("%s2.%s View Section B Timetable\n", GREEN, RESET);
        printf("%s3.%s View Both Timetables\n", GREEN, RESET);
        printf("%s4.%s View Lecture Statistics\n", GREEN, RESET);
        printf("%s5.%s View Subject Colour Legend\n", GREEN, RESET);
        printf("%s6.%s Save Timetable\n", GREEN, RESET);
        printf("%s7.%s Exit\n", RED, RESET);

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("%sInvalid input!%s\n", RED, RESET);
            break;
        }

        switch (choice) {

            case 1:
                displayTimetable(0);
                break;

            case 2:
                displayTimetable(1);
                break;

            case 3:
                displayTimetable(0);
                displayTimetable(1);
                break;

            case 4:
                statistics(0);
                statistics(1);
                break;

            case 5:
                legend();
                break;

            case 6:
                saveTimetable();
                break;

            case 7:
                printf("\n%sThank you for using Smart Timetable Generator!%s\n",
                       GREEN, RESET);
                break;

            default:
                printf("\n%sInvalid choice! Try again.%s\n",
                       RED, RESET);
        }

    } while (choice != 7);

    return 0;
}
