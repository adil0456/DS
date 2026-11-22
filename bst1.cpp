#include <iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* right;
        Node* left;

        Node(int val){
            data = val;
            left = right = NULL;
        }
};


void insert(Node* &root, int val){
    if (root == NULL)
    {
        root = new Node(val);
        return;
    }
    if (val > root->data)
    {
        insert(root->right, val);
        return;
    }
    if (val < root->data)
    {
        insert(root->left, val);
        return;
    }    
}

int min(Node* root){
    if (root == NULL)
    {
        return -1;
    }
    while (root->left != NULL)
    {
        root = root->left;
    }
    return root->data;
}

void remove(Node* &root, int val){
    if (root == NULL)
    {
        return;
    }
    if (val > root->data)
    {
        remove(root->right, val);
        return;
    }
    if (val < root->data)
    {
        remove(root->left, val);
        return;
    }
    else{
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            root = NULL;
            return;
        }
        else if (root->right == NULL)
        {
            Node* temp = root;
            root = root->left;
            delete temp;
        }
        else if (root->left == NULL)
        {
            Node* temp = root;
            root = root->right;
            delete temp;
        }
        else{
            int val = min(root->right);
            root->data = val;
            remove(root->right, val);
        }
    }
}

bool search(Node* root, int val){
    if (root == NULL)
    {
        return false;
    }
    if (val == root->data)
    {
        return true;
    }
    if (val > root->data)
    {
        return search(root->right, val);
    }
    return search(root->left, val);
}

void inorder(Node* root){
    if (root == NULL)
    {
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main()
{
    Node* root = NULL;

    insert(root, 50);
    insert(root, 40);
    insert(root, 60);
    insert(root, 30);
    insert(root, 70);

    remove(root, 50);
    
    inorder(root);
    
    // cout<<endl<<search(root, 30)<<endl;
    // cout<<endl<<"Mini = "<<min(root)<<endl;
    cout<<endl<<"Root = "<<root->data<<endl;

    return 0;
}