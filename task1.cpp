#include <iostream>
using namespace std;

// node
struct node
{
    int data;
    node* left;
    node* right;
};

// create node
node* newNode(int val)
{
    node* temp = new node;
    temp->data = val;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

// insert
node* insert(node* root, int val)
{
    if (root == NULL)
    {
        return newNode(val);
    }

    if (val < root->data)
    {
        root->left = insert(root->left, val);
    }
    else if (val > root->data)
    {
        root->right = insert(root->right, val);
    }
    else
    {
        cout << "Duplicate not allowed" << endl;
    }

    return root;
}

// inorder
void inorder(node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// preorder
void preorder(node* root)
{
    if (root != NULL)
    {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// postorder
void postorder(node* root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

int main()
{
    node* root = NULL;
    int choice, val;

    do
    {
        cout << endl;
        cout << "1. Insert node" << endl;
        cout << "2. Inorder traversal" << endl;
        cout << "3. Preorder traversal" << endl;
        cout << "4. Postorder traversal" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter value: ";
            cin >> val;
            root = insert(root, val);
        }
        else if (choice == 2)
        {
            if (root == NULL)
                cout << "Tree is empty" << endl;
            else
            {
                cout << "Inorder: ";
                inorder(root);
                cout << endl;
            }
        }
        else if (choice == 3)
        {
            if (root == NULL)
                cout << "Tree is empty" << endl;
            else
            {
                cout << "Preorder: ";
                preorder(root);
                cout << endl;
            }
        }
        else if (choice == 4)
        {
            if (root == NULL)
                cout << "Tree is empty" << endl;
            else
            {
                cout << "Postorder: ";
                postorder(root);
                cout << endl;
            }
        }
        else if (choice == 5)
        {
            cout << "Exit" << endl;
        }
        else
        {
            cout << "Wrong choice" << endl;
        }

    } while (choice != 5);

    return 0;
}
