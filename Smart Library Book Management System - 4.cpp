4 – Simple Library Menu 
1. Name 
Smart Library Book Management System – Part 4 – Simple Library Menu
2. Problem Statement
Write a menu-driven C++ program for a simple library system that allows the user to add a BookID, 
display all Book IDs, search for a Book ID, and exit the program.
3. Theory
  Uses basic arrays to store book IDs. The program reads values from the user and displays them. The
  search version uses linear search; the sorting version uses bubble sort; the menu version combines
  insertion, display, and search operations.
4. Code 
  #include <iostream>
using namespace std;
int main()
{
int book[10];
int n = 0;
int choice;
int searchID;
do
{
cout << "\n\n===== SMART LIBRARY =====";
cout << "\n1. Add Book";
cout << "\n2. Display Books";
cout << "\n3. Search Book";
cout << "\n4. Exit"
cout << "\nEnter your choice: ";
cin >> choice;
if (choice == 1)
{
cout << "Enter Book ID: ";
cin >> book[n];
n++;
cout << "Book Added!";
}
else if (choice == 2)
{
cout << "\nBooks in Library:\n";
for (int i = 0; i < n; i++)
{
cout << book[i] << endl;
}
}
else if (choice == 3)
{
cout << "Enter Book ID to search: ";
cin >> searchID;
bool found = false;
for (int i = 0; i < n; i++)
{
if (book[i] == searchID)
{
found = true;
}
}
if (found)
{
cout << "Book Found!";
}
else
{
cout << "Book Not Found!";
}
}
else if (choice == 4)
{
cout << "Thank you!";
}
else
{
cout << "Invalid Choice!";
}
} while (choice != 4);
return 0;
}
