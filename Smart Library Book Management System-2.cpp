2. Search for a Book:

1. Name
  Smart Library Book Management System – Part 2 – Search for a Book:

2. Problem Statement
Write a C++ program to store the IDs of 5 library books in an array and search for a given Book ID. 
Display “Book Found” if the ID is present; otherwise, display “Book Not Found”.

3. Theory
  Uses basic arrays to store book IDs. The program reads values from the user and displays them.
  the search version uses linear search;the sorting version uses bubble sort;
  he menu version combines insertion, display, and search operations.

4. Code 
  #include <iostream>
using namespace std;
int main()
{
int book[5];
int searchID;
cout << "Enter 5 Book IDs:\n";
for (int i = 0; i < 5; i++)
{
cin >> book[i];
}
cout << "\nEnter Book ID to search: ";
cin >> searchID;
for (int i = 0; i < 5; i++)
{
if (book[i] == searchID)
{
cout << "Book Found!";
return 0;
}
}

