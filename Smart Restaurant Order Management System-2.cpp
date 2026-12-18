2. Problem Statement 
Write a C++ program to store 5 customer order numbers in a Queue and process the orders in the same order in which they were received. 
  3. Theory 
  Uses a queue (FIFO) to process customer orders in arrival order, a stack (LIFO) to show the latest
  cancelled order first, and recursion to repeat the menu until Exit is selected. 

4.code 
  #include <iostream>
using namespace std;
int main()
{
int queue[5];
int front = 0;
int rear = 0;
// Add orders
cout << "Enter 5 customer order numbers:\n";
for (int i = 0; i < 5; i++)
{
cin >> queue[rear];
rear++;
}
// Process orders
cout << "\nProcessing Orders:\n";
while (front < rear)
{
cout << "Processing Order: " << queue[front] << endl;
front++;
}
return 0;
}
  
