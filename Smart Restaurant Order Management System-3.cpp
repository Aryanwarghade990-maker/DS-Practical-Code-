2. Problem Statement

Write a C++ program using recursion to display a restaurant menu repeatedly and allow the
user to select an option until the user chooses Exit.

  3. Theory
  Uses a queue (FIFO) to process customer orders in arrival order, a stack (LIFO) to show the latest cancelled order first, and recursion 
  to repeat the menu until Exit is selected.

  4. Code 
  #include <iostream>
using namespace std;
void menu()
{
int choice;
cout << "\n\n===== RESTAURANT MENU =====";
cout << "\n1. Pizza";
cout << "\n2. Burger";
cout << "\n3. Pasta";
cout << "\n4. Exit";
cout << "\nEnter your choice: ";
cin >> choice;
if (choice == 1)
{
cout << "You selected Pizza.";
menu();
}
else if (choice == 2)
{
cout << "You selected Burger.";
menu();
}
else if (choice == 3)
{
cout << "You selected Pasta.";
menu();
}
else if (choice == 4)
{
cout << "\nThank you!";
}
else
{
cout << "\nInvalid choice!";
menu();
}
}
int main()
{
menu();
return 0;
} 
