/*
Aim:The aim of this project is to create a program that helps manage student records in a simple and organized way. It keep tracks the student information, making it easy for administrators or teachers to manage and access student records.
Author:E Prasanth Kumar
Hall Ticket Number :2203A52016
Date:25/05/2004
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STUDENTS 100
#define MAX_NAME_LENGTH 50

struct Student
{
     char name[MAX_NAME_LENGTH];
     char fatherName[MAX_NAME_LENGTH];
     int hallTicketNumber;
     float fee;
     int yearOfJoining;
};

struct StudentDatabase
{
     struct Student students[MAX_STUDENTS];
     int count;
};

// Function prototypes
void displayMenu();
void addStudent(struct StudentDatabase *database);
void deleteStudent(struct StudentDatabase *database);
void editStudent(struct StudentDatabase *database);
void displayStudents(struct StudentDatabase *database);
void saveDatabase(struct StudentDatabase *database);
void loadDatabase(struct StudentDatabase *database);
int searchStudent(struct StudentDatabase *database, int hallTicketNumber);
float calculateAverageFee(struct StudentDatabase *database);
float findHighestFee(struct StudentDatabase *database);
float findLowestFee(struct StudentDatabase *database);
void sortStudentsByHallTicket(struct StudentDatabase *database);
void sortStudentsByName(struct StudentDatabase *database);

int main()
{
     struct StudentDatabase database;
     database.count = 0;

     loadDatabase(&database);

     int choice;
     do
     {
          displayMenu();
          printf("Enter your choice: ");
          scanf("%d", &choice);

          switch (choice)
          {
          case 1:
               addStudent(&database);
               break;
          case 2:
               deleteStudent(&database);
               break;
          case 3:
               editStudent(&database);
               break;
          case 4:
               displayStudents(&database);
               break;
          case 5:
               saveDatabase(&database);
               break;
          case 6:
               printf("Average fee: %.2f\n", calculateAverageFee(&database));
               break;
          case 7:
               printf("Highest fee: %.2f\n", findHighestFee(&database));
               break;
          case 8:
               printf("Lowest fee: %.2f\n", findLowestFee(&database));
               break;
          case 9:
               sortStudentsByHallTicket(&database);
               printf("Students sorted by hall ticket number.\n");
               break;
          case 10:
               sortStudentsByName(&database);
               printf("Students sorted by name.\n");
               break;
          case 11:
               // Additional feature: Search for a student
               {
                    int hallTicketNumber;
                    printf("Enter hall ticket number to search: ");
                    scanf("%d", &hallTicketNumber);
                    int index = searchStudent(&database, hallTicketNumber);
                    if (index == -1)
                    {
                         printf("Student not found.\n");
                    }
                    else
                    {
                         struct Student *student = &(database.students[index]);
                         printf("Student found:\n");
                         printf("Name: %s\n", student->name);
                         printf("Father's Name: %s\n", student->fatherName);
                         printf("Hall Ticket Number: %d\n", student->hallTicketNumber);
                         printf("Fee: %.2f\n", student->fee);
                         printf("Year of Joining: %d\n", student->yearOfJoining);
                    }
               }
               break;
          default:
               if (choice != 0)
               {
                    printf("Invalid choice! Please try again.\n");
               }
               break;
          }
     } while (choice != 0);

     return 0;
}

void displayMenu()
{
     printf("\n--- Student Management Database ---\n");
     printf("1. Add Student\n");
     printf("2. Delete Student\n");
     printf("3. Edit Student\n");
     printf("4. Display Students\n");
     printf("5. Save Database\n");
     printf("6. Calculate Average Fee\n");
     printf("7. Find Highest Fee\n");
     printf("8. Find Lowest Fee\n");
     printf("9. Sort Students by Hall Ticket\n");
     printf("10. Sort Students by Name\n");
     printf("11. Search for a Student\n");
     printf("0. Exit\n");
}

void addStudent(struct StudentDatabase *database)
{
     if (database->count == MAX_STUDENTS)
     {
          printf("Maximum number of students reached.\n");
          return;
     }

     struct Student *student = &(database->students[database->count]);

     printf("Enter Student Details:\n");
     printf("Name: ");
     scanf(" %[^\n]s", student->name);
     printf("Father's Name: ");
     scanf(" %[^\n]s", student->fatherName);
     printf("Hall Ticket Number: ");
     scanf("%d", &(student->hallTicketNumber));
     printf("Fee: ");
     scanf("%f", &(student->fee));
     printf("Year of Joining: ");
     scanf("%d", &(student->yearOfJoining));

     database->count++;

     printf("Student added successfully.\n");
}

void deleteStudent(struct StudentDatabase *database)
{
     if (database->count == 0)
     {
          printf("No students in the database.\n");
          return;
     }

     int hallTicketNumber;
     printf("Enter hall ticket number to delete: ");
     scanf("%d", &hallTicketNumber);

     int index = searchStudent(database, hallTicketNumber);
     if (index == -1)
     {
          printf("Student not found.\n");
     }
     else
     {
          // Delete the student by shifting the array elements
          for (int i = index; i < database->count - 1; i++)
          {
               strcpy(database->students[i].name, database->students[i + 1].name);
               strcpy(database->students[i].fatherName, database->students[i + 1].fatherName);
               database->students[i].hallTicketNumber = database->students[i + 1].hallTicketNumber;
               database->students[i].fee = database->students[i + 1].fee;
               database->students[i].yearOfJoining = database->students[i + 1].yearOfJoining;
          }

          database->count--;

          printf("Student deleted successfully.\n");
     }
}

void editStudent(struct StudentDatabase *database)
{
     if (database->count == 0)
     {
          printf("No students in the database.\n");
          return;
     }

     int hallTicketNumber;
     printf("Enter hall ticket number to edit: ");
     scanf("%d", &hallTicketNumber);

     int index = searchStudent(database, hallTicketNumber);
     if (index == -1)
     {
          printf("Student not found.\n");
     }
     else
     {
          struct Student *student = &(database->students[index]);

          printf("Enter new details for the student:\n");
          printf("Name: ");
          scanf(" %[^\n]s", student->name);
          printf("Father's Name: ");
          scanf(" %[^\n]s", student->fatherName);
          printf("Fee: ");
          scanf("%f", &(student->fee));
          printf("Year of Joining: ");
          scanf("%d", &(student->yearOfJoining));

          printf("Student details updated successfully.\n");
     }
}

void displayStudents(struct StudentDatabase *database)
{
     if (database->count == 0)
     {
          printf("No students in the database.\n");
          return;
     }

     printf("Student Details:\n");
     for (int i = 0; i < database->count; i++)
     {
          struct Student *student = &(database->students[i]);
          printf("Student %d:\n", i + 1);
          printf("Name: %s\n", student->name);
          printf("Father's Name: %s\n", student->fatherName);
          printf("Hall Ticket Number: %d\n", student->hallTicketNumber);
          printf("Fee: %.2f\n", student->fee);
          printf("Year of Joining: %d\n", student->yearOfJoining);
          printf("----------------------------\n");
     }
}

void saveDatabase(struct StudentDatabase *database)
{
     FILE *file = fopen("student_database.txt", "w");
     if (file == NULL)
     {
          printf("Error opening file!\n");
          return;
     }

     for (int i = 0; i < database->count; i++)
     {
          struct Student *student = &(database->students[i]);
          fprintf(file, "Name: %s\n", student->name);
          fprintf(file, "Father's Name: %s\n", student->fatherName);
          fprintf(file, "Hall Ticket Number: %d\n", student->hallTicketNumber);
          fprintf(file, "Fee: %.2f\n", student->fee);
          fprintf(file, "Year of Joining: %d\n", student->yearOfJoining);
          fprintf(file, "----------------------------\n");
     }

     fclose(file);

     printf("Database saved successfully.\n");
}
void loadDatabase(struct StudentDatabase *database)
{
     FILE *file = fopen("student_database.txt", "r");
     if (file == NULL)
     {
          printf("Error opening file!\n");
          return;
     }

     while (!feof(file))
     {
          struct Student *student = &(database->students[database->count]);

          fscanf(file, "Name: %[^\n]\n", student->name);
          fscanf(file, "Father's Name: %[^\n]\n", student->fatherName);
          fscanf(file, "Hall Ticket Number: %d\n", &(student->hallTicketNumber));
          fscanf(file, "Fee: %f\n", &(student->fee));
          fscanf(file, "Year of Joining: %d\n", &(student->yearOfJoining));
          fscanf(file, "----------------------------\n");

          database->count++;
     }

     fclose(file);
}

int searchStudent(struct StudentDatabase *database, int hallTicketNumber)
{
     for (int i = 0; i < database->count; i++)
     {
          if (database->students[i].hallTicketNumber == hallTicketNumber)
          {
               return i;
          }
     }
     return -1;
}

float calculateAverageFee(struct StudentDatabase *database)
{
     float sum = 0.0;
     for (int i = 0; i < database->count; i++)
     {
          sum += database->students[i].fee;
     }
     return sum / database->count;
}

float findHighestFee(struct StudentDatabase *database)
{
     float highestFee = database->students[0].fee;
     for (int i = 1; i < database->count; i++)
     {
          if (database->students[i].fee > highestFee)
          {
               highestFee = database->students[i].fee;
          }
     }
     return highestFee;
}

float findLowestFee(struct StudentDatabase *database)
{
     float lowestFee = database->students[0].fee;
     for (int i = 1; i < database->count; i++)
     {
          if (database->students[i].fee < lowestFee)
          {
               lowestFee = database->students[i].fee;
          }
     }
     return lowestFee;
}

void sortStudentsByHallTicket(struct StudentDatabase *database)
{
     // Bubble sort algorithm
     for (int i = 0; i < database->count - 1; i++)
     {
          for (int j = 0; j < database->count - i - 1; j++)
          {
               if (database->students[j].hallTicketNumber > database->students[j + 1].hallTicketNumber)
               {
                    // Swap students
                    struct Student temp = database->students[j];
                    database->students[j] = database->students[j + 1];
                    database->students[j + 1] = temp;
               }
          }
     }
}

void sortStudentsByName(struct StudentDatabase *database)
{
     // Selection sort algorithm
     for (int i = 0; i < database->count - 1; i++)
     {
          int minIndex = i;
          for (int j = i + 1; j < database->count; j++)
          {
               if (strcmp(database->students[j].name, database->students[minIndex].name) < 0)
               {
                    minIndex = j;
               }
          }
          // Swap students
          struct Student temp = database->students[i];
          database->students[i] = database->students[minIndex];
          database->students[minIndex] = temp;
     }
}