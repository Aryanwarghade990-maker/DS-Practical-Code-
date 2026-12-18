3 – Sort Book IDs 
1. Name
  Smart Library Book Management System – Part 3 – Sort Book IDs
2. Problem Statement
Write a C++ program to store the IDs of 5 library books in an array and arrange 
the Book IDs in ascending order using a simple sorting technique
3. Theory
  Uses basic arrays to store book IDs. The program reads values from the user and displays them.
  The search version uses linear search; the sorting version uses bubble sort;
  the menu version combines insertion, display, and search operations.
4. Code 
  #include <iostream>
using namespace std;
int main()
{
int book[5];
cout << "Enter 5 Book IDs:\n";
for (int i = 0; i < 5; i++)
{
cin >> book[i];
}
// Sorting
for (int i = 0; i < 4; i++)
{
for (int j = 0; j < 4 - i; j++)
{
if (book[j] > book[j + 1])
{
int temp = book[j];
book[j] = book[j + 1];
book[j + 1] = temp;
}
}
}
cout << "\nBooks after sorting:\n";
for (int i = 0; i < 5; i++)
{
cout << book[i] << " ";
}
return 0;
}
    
