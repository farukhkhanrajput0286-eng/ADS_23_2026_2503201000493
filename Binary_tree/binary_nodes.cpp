#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Create Binary Tree
Node* create()
{
    int d;

    cout << "Enter the value of node: ";
    cin >> d;

    if (d == -1)
        return NULL;

    Node* newnode = new Node;
    newnode->data = d;

    cout << "Enter the left child of " << d << endl;
    newnode->left = create();

    cout << "Enter the right child of " << d << endl;
    newnode->right = create();

    return newnode;
}

// Print Binary Tree
void print(Node* root)
{
    if (root == NULL)
        return;

    cout << root->data << " ";

    print(root->left);
    print(root->right);
}

// Total Number of Nodes
int totalnodes(Node* root)
{
    if (root == NULL)
        return 0;

    return 1 + totalnodes(root->left)
             + totalnodes(root->right);
}

// Number of Leaf Nodes (0 Children)
int leafnodes(Node* root)
{
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return leafnodes(root->left)
         + leafnodes(root->right);
}

// Nodes Having One Child
int onechild(Node* root)
{
    if (root == NULL)
        return 0;

    int count = 0;

    if ((root->left == NULL && root->right != NULL) ||
        (root->left != NULL && root->right == NULL))
        count = 1;

    return count + onechild(root->left)
                 + onechild(root->right);
}

// Nodes Having Two Children
int twochild(Node* root)
{
    if (root == NULL)
        return 0;

    int count = 0;

    if (root->left != NULL && root->right != NULL)
        count = 1;

    return count + twochild(root->left)
                 + twochild(root->right);
}

// Internal Nodes (At Least One Child)
int internalnodes(Node* root)
{
    if (root == NULL)
        return 0;

    int count = 0;

    if (root->left != NULL || root->right != NULL)
        count = 1;

    return count + internalnodes(root->left)
                 + internalnodes(root->right);
}

// Main Function
int main()
{
    Node* root = create();

    cout << "\nBinary Tree (Preorder): ";
    print(root);

    cout << "\n\nTotal Number of Nodes: "
         << totalnodes(root);

    cout << "\nLeaf Nodes (0 Children): "
         << leafnodes(root);

    cout << "\nNodes Having One Child: "
         << onechild(root);

    cout << "\nNodes Having Two Children: "
         << twochild(root);

    cout << "\nInternal Nodes: "
         << internalnodes(root);

    cout << endl;

    return 0;
}