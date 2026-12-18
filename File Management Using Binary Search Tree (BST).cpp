1. Name
  File Management Using Binary Search Tree (BST) 

2. Problem Statement 
A computer system needs to organize files alphabetically. Develop a C++ program using a Binary 
Search Tree (BST) to insert file names, search for a particular file, and display all file names in 
alphabetical order using Inorder Traversal. 

 3. Theory 
  A Binary Search Tree stores smaller file names in the left subtree and larger file names in the right 
  subtree. Inorder Traversal visits Left, Root, Right, which displays inserted names in alphabetical
  order. Searching follows the comparison direction.  

  4. code 
  #include <iostream>
using namespace std;
struct File
{
string name;
File *left, *right;
};
File* insert(File* root, string name)
{
if (root == NULL)
{
File* temp = new File;
temp->name = name;
temp->left = temp->right = NULL;
return temp;
}
if (name < root->name)
root->left = insert(root->left, name);
else if (name > root->name)
root->right = insert(root->right, name);
return root;
}
void display(File* root)
{
if (root == NULL)
return;
display(root->left);
cout << root->name << " ";
display(root->right);
}
void search(File* root, string key)
{
if (root == NULL)
{
cout << "File not found!";
return;
}
if (root->name == key)
cout << "File found!";
else if (key < root->name)
search(root->left, key);
else
search(root->right, key);
}
int main()
{
File* root = NULL;
root = insert(root, "Report");
root = insert(root, "Assignment");
root = insert(root, "Project");
root = insert(root, "Notes");
cout << "Files in Alphabetical Order: ";
display(root);
cout << "\n\nSearching for Project: ";
search(root, "Project");
return 0;
}
