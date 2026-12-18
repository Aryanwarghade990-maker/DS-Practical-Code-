2. Problem Statement 
Write a menu-driven C++ program for a simple student management system that allows the user
to add a student's Roll Number and Marks, display all student records, search for a student using Roll Number, and exit the program. 
  3. Theory 
  Uses arrays to store student roll numbers and marks. Linear search checks a roll number, bubble
  sort arranges marks in descending order, and the menu program stores and retrieves student records. 

  4.code 
#include <iostream>
using namespace std;
int main()
{
int rollNo[10];
int marks[10];
int n = 0;
int choice;
int searchRoll;
do
{
cout << "\n\n===== STUDENT MANAGEMENT SYSTEM =====";
cout << "\n1. Add Student";
cout << "\n2. Display Students";
cout << "\n3. Search Student";
cout << "\n4. Exit";
cout << "\nEnter your choice: ";
cin >> choice;
// Add Student
if (choice == 1)
{
cout << "\nEnter Roll Number: ";
cin >> rollNo[n];
cout << "Enter Marks: ";
cin >> marks[n];
n++;
cout << "Student Added!";
}
// Display Students
else if (choice == 2)
{
cout << "\n===== STUDENT RECORDS =====\n";
for (int i = 0; i < n; i++)
{
cout << "Roll Number: " << rollNo[i];
cout << "  Marks: " << marks[i] << endl;
}
}
// Search Student
else if (choice == 3)
{
cout << "\nEnter Roll Number to search: ";
cin >> searchRoll;
bool found = false;
for (int i = 0; i < n; i++)
{
if (rollNo[i] == searchRoll)
{
cout << "\nStudent Found!";
cout << "\nRoll Number: " << rollNo[i];
cout << "\nMarks: " << marks[i];
found = true;
}
}
if (!found)
{
cout << "\nStudent Not Found!";
}
}
// Exit
else if (choice == 4)
{
cout << "\nThank you!";
}
else
{
cout << "\nInvalid Choice!";
}
} while (choice != 4);
return 0;
}
