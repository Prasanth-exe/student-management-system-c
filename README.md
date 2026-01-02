# Student Management System

## Aim

The aim of this project is to create a simple program that helps manage student records in an organized way. It tracks student information such as their name, hall ticket number, father's name, fee, and year of joining. This program makes it easy for administrators or teachers to manage and access student records.

## Features

- Add a new student record.
- Delete an existing student record.
- Edit student details.
- View all student records.
- Save and load the student database from a file.
- Search for a student by hall ticket number.
- Calculate average student fee.
- Find the highest and lowest student fees.
- Sort student records by hall ticket number or name.

## File Structure

- **student_database.txt** - This file stores the student data (name, father's name, hall ticket number, fee, year of joining). It is read and written to by the program to persist data.

## Program Functions

1. **Add Student**: Adds a new student to the database with details such as name, father's name, hall ticket number, fee, and year of joining.
2. **Delete Student**: Deletes an existing student by searching for their hall ticket number.
3. **Edit Student**: Edits the details of an existing student.
4. **Display Students**: Displays all the students stored in the database with their details.
5. **Save Database**: Saves the current student data to `student_database.txt`.
6. **Load Database**: Loads the student data from `student_database.txt` when the program starts.
7. **Calculate Average Fee**: Calculates and displays the average fee of all students in the database.
8. **Find Highest Fee**: Displays the highest fee among all students.
9. **Find Lowest Fee**: Displays the lowest fee among all students.
10. **Sort Students by Hall Ticket**: Sorts the students based on their hall ticket number.
11. **Sort Students by Name**: Sorts the students by their name in alphabetical order.
12. **Search for a Student**: Allows the user to search for a student by their hall ticket number.

## Menu Options

Upon running the program, the user will be presented with the following menu:

## Compilation and Execution

### Prerequisites

- C compiler (e.g., GCC)

### Compilation Steps:

1. Open a terminal or command prompt.
2. Navigate to the directory containing the `student_management_system.c` file.
3. Run the following command to compile the program:
   ```bash
   gcc student_management_system.c -o student_management_system
   ```
4.

## Compilation and Execution

### Prerequisites

- C compiler (e.g., GCC)

### Compilation Steps:

1. Open a terminal or command prompt.
2. Navigate to the directory containing the `student_management_system.c` file.
3. Run the following command to compile the program:
   ```bash
   gcc student_management_system.c -o student_management_system
   ```
4.

## Compilation and Execution

### Prerequisites

- C compiler (e.g., GCC)

### Compilation Steps:

1. Open a terminal or command prompt.
2. Navigate to the directory containing the `student_management_system.c` file.
3. Run the following command to compile the program:
   ```bash
   gcc student_management_system.c -o student_management_system
   ```
4. After compilation run the program:
   ```bash
   ./student_management_system
   ```
