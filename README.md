# C-programming-projects
My C programming projects

📅 Smart College Timetable Generator

A C Programming Project

1. Project Overview

The Smart College Timetable Generator is a menu-driven C programming project designed to generate and display an organized college timetable.

The project aims to simplify timetable organization by assigning subjects, teachers, classrooms, days and time slots to different sections.

It demonstrates the practical application of fundamental C programming concepts and data organization techniques.

Key Features

- Automatic timetable generation.
- Multiple sections and classrooms.
- Subject and teacher allocation.
- Five working days.
- Multiple daily time slots.
- Colourful terminal-based display.
- Structured timetable organization.

2. Working Principle

The program follows a systematic approach to generate a college timetable.

Working process:

1. Initialization: Defines the number of working days, periods, sections and subjects.
2. Data Storage: Stores days, time slots, subjects, teachers, sections and classroom information in arrays.
3. Timetable Generation: Uses nested loops to assign subjects and classrooms to different timetable positions.
4. Subject Allocation: Calculates subject assignments using an indexing formula.
5. Display: Presents the generated timetable using formatted terminal output and ANSI colour codes.

3. Explanation of Code

A. Header Files

- "stdio.h" – Used for input and output operations.
- "string.h" – Included for string-related operations.

B. Macro Definitions

The program uses "#define" to declare fixed values:

- DAYS = 5
- PERIODS = 5
- SECTIONS = 2
- SUBJECTS = 5

These constants make the program easier to configure.

C. Arrays

Arrays are used to store:

- Working days.
- Time slots.
- Section names.
- Subject names.
- Teacher names.
- Subject colours.
- Classroom numbers.

D. Structure

A structure named "Class" contains two integer members:

- "subject" – Stores the subject index.
- "room" – Stores the classroom number.

This helps organize related timetable information.

E. Timetable Array

A three-dimensional array is used:

"Class timetable[SECTIONS][DAYS][PERIODS];"

It stores timetable information for different sections, days and periods.

F. Timetable Generation Function

The "generateTimetable()" function uses nested loops to fill timetable entries.

The subject assignment formula is:

"(d + p + s * 2) % SUBJECTS"

Where:

- "d" represents the day index.
- "p" represents the period index.
- "s" represents the section index.

The classroom is assigned using the corresponding section's room number.

G. Coloured Output

ANSI escape codes are defined to display different colours in the terminal, making the timetable more readable and visually organized.

4. Data Structures Used

The project uses the following data organization techniques:

1. One-Dimensional Arrays

- Store days, periods, sections, subjects and teachers.

2. Three-Dimensional Array

- Stores timetable entries based on section, day and period.

3. Structure

- The "Class" structure groups subject and classroom information.

4. Nested Loops

- Used to traverse and populate the timetable.

5. Algorithm / Logic

Step 1: Start the program.

Step 2: Define the required constants and arrays.

Step 3: Initialize days, time slots, sections, subjects, teachers and classrooms.

Step 4: Declare the "Class" structure and three-dimensional timetable array.

Step 5: Call the "generateTimetable()" function.

Step 6: Use nested loops to iterate through sections, days and periods.

Step 7: Calculate the subject index using the modulo formula.

Step 8: Assign the subject and classroom to the timetable entry.

Step 9: Display the timetable using formatted and coloured terminal output.

Step 10: End the program.

6. Compilation and Execution Instructions

Requirements

- C Compiler (GCC recommended).
- VS Code, Code::Blocks or any C-supported IDE.
- Windows, Linux or macOS terminal.

Compilation

Open the terminal in the project directory and execute:

gcc main.c -o timetable

Execution

For Windows:

timetable.exe

For Linux / macOS:

./timetable

For GDB:

gcc -g main.c -o timetable
gdb ./timetable

7. Technologies Used

- Programming Language: C
- Compiler: GCC
- Debugging Tool: GDB
- Concepts: Arrays, Structures, Functions, Loops and Conditional Statements.

8. Learning Outcomes

Through this project, I explored:

- Practical implementation of C programming.
- Working with multidimensional arrays.
- Understanding structures.
- Applying nested loops.
- Using modular programming.
- Improving logical thinking and problem-solving skills.

9. Project Information

Project Name: Smart College Timetable Generator

Language: C Programming

Category: Data Organization / C Programming

Developed By: Priyanshi Khandelwal

Learning by building, experimenting and improving through code.