1.Problem Statement 
Write a menu-driven C++ program for a simple bank token system that allows 
the user to issue a token, display all tokens, serve a customer, and exit the program.

 2. Theory 
  Uses a queue (FIFO) to serve customers in token order and a stack (LIFO) to show recent service
  history. The menu-driven version supports issuing, displaying, and serving tokens. 

  3.Code 
#include <iostream>
using namespace std;
int main()
{
int queue[10];
int front = 0;
int rear = 0;
int choice;
do
{
cout << "\n\n===== BANK TOKEN SYSTEM =====";
cout << "\n1. Issue Token";
cout << "\n2. Display Tokens";
cout << "\n3. Serve Customer";
cout << "\n4. Exit";
cout << "\nEnter your choice: ";
cin >> choice;
// Issue Token
if (choice == 1)
{
cout << "\nEnter Token Number: ";
cin >> queue[rear];
rear++;
cout << "Token Issued!";
}
// Display Tokens
else if (choice == 2)
{
cout << "\n===== WAITING CUSTOMERS =====\n";
for (int i = front; i < rear; i++)
{
cout << "Token: " << queue[i] << endl;
}
}
// Serve Customer
else if (choice == 3)
{
if (front < rear)
{
cout << "\nServing Token: " << queue[front];
front++;
}
else
{
cout << "\nNo customers waiting!";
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
