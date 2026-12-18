1.Problem Statement
Write a C++ program to store 5 customer token numbers in a Queue and serve the customers in the same order in which they received their tokens.

2.Theory
  Uses a queue (FIFO) to serve customers in token order and a stack (LIFO) to show recent service history.
  The menu-driven version supports issuing, displaying, and serving tokens. 
3. Code 
#include <iostream>
using namespace std;
int main()
{
int queue[5];
int front = 0;
int rear = 0;
cout << "Enter 5 customer token numbers:\n";
for (int i = 0; i < 5; i++)
{
cin >> queue[rear];
rear++;
}
cout << "\n===== CUSTOMER SERVICE =====\n";
while (front < rear)
{
cout << "Serving Token: " << queue[front] << endl;
front++;
}
return 0;
}
