#include <iostream>
#include <string>
using namespace std;

// Node structure
struct Node
{
    string filename;
    Node *left, *right;
};

// Create a new node
Node* createNode(string name)
{
    Node* newNode = new Node();
    newNode->filename = name;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Insert a file into BST
Node* insert(Node* root, string name)
{
    if (root == NULL)
        return createNode(name);

    if (name < root->filename)
        root->left = insert(root->left, name);
    else if (name > root->filename)
        root->right = insert(root->right, name);

    return root;
}

// Search for a file
bool search(Node* root, string name)
{
    if (root == NULL)
        return false;

    if (root->filename == name)
        return true;

    if (name < root->filename)
        return search(root->left, name);
    else
        return search(root->right, name);
}

// Display files in alphabetical order
void inorder(Node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->filename << endl;
        inorder(root->right);
    }
}

// Main function
int main()
{
    Node* root = NULL;
    int choice;
    string name;

    do
    {
        cout << "\n--- FILE MANAGEMENT SYSTEM ---";
        cout << "\n1. Insert File";
        cout << "\n2. Search File";
        cout << "\n3. Display Files Alphabetically";
        cout << "\n4. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter file name: ";
                cin >> name;
                root = insert(root, name);
                cout << "File inserted successfully!";
                break;

            case 2:
                cout << "Enter file name to search: ";
                cin >> name;

                if (search(root, name))
                    cout << "File found!";
                else
                    cout << "File not found!";
                break;

            case 3:
                cout << "\nFiles in alphabetical order:\n";
                inorder(root);
                break;

            case 4:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while (choice != 4);

    return 0;
}
