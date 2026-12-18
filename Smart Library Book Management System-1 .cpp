1.Store and Display Book IDs: 
1. Name
Smart Library Book Management System – Part 1 – Store and Display Book IDs:

2. Problem Statement
Write a C++ program to store the IDs of 3 library books and display all the book IDs entered by the user.

  3. Theory
  Uses basic arrays to store book IDs. The program reads values from the user and displays them.
  The search version uses linear search; the sorting version uses bubble sort; 
  the menu version combines insertion, display, and search operations.

4. Code 
#include <iostream>
using namespace std;
int main()
{
int id1, id2, id3;
string title1, title2, title3;
cout << "Enter Book 1 ID: ";
cin >> id1;
cout << "Enter Book 1 Title: ";
cin >> title1;
cout << "Enter Book 2 ID: ";
cin >> id2;
cout << "Enter Book 2 Title: ";
cin >> title2;
cout << "Enter Book 3 ID: ";
cin >> id3;
cout << "Enter Book 3 Title: ";
cin >> title3;
cout << "\n===== LIBRARY BOOKS =====";
cout << "\nBook ID: " << id1;
cout << "\nBook Title: " << title1;
cout << "\n\nBook ID: " << id2;
cout << "\nBook Title: " << title2;
cout << "\n\nBook ID: " << id3;
cout << "\nBook Title: " << title3;
return 0;
}
