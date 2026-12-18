1. Problem Statement 
Write a C++ program to store 5 recently served customer token numbers in a
Stack and display the service history starting from the most recently served customer. 
2. Theory 
  Uses a queue (FIFO) to serve customers in token order and a stack (LIFO) to show recent service history. 
  The menu-driven version supports issuing, displaying, and serving tokens. 
3. Code 
  #include <iostream>
using namespace std;
int main()
{
int stack[5];
int top = -1;
cout << "Enter 5 served customer token numbers:\n";
for (int i = 0; i < 5; i++)
{
top++;
cin >> stack[top];
}
cout << "\n===== SERVICE HISTORY =====\n";
while (top >= 0)
{
cout << "Token: " << stack[top] << endl;
top--;
}
return 0;
}
