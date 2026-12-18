Student Performance & Ranking Management System 
2. Problem Statement
Write a C++ program to store the Roll Numbers of 5 students and display all the Roll Numbers entered by the user.
3. Theory
  Uses arrays to store student roll numbers and marks. Linear search checks a roll number, bubble
  sort arranges marks in descending order, and the menu program stores and retrieves student records.

  4. Code
  #include <iostream>
using namespace std;
int main()
{
int rollNo[5];
cout << "Enter Roll Numbers of 5 students:\n";
for (int i = 0; i < 5; i++)
{
cin >> rollNo[i];
}
cout << "\nStudent Roll Numbers:\n";
for (int i = 0; i < 5; i++)
{
cout << rollNo[i] << endl;
}
return 0;
}
