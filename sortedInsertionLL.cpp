#include <iostream>

using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int val){
            data = val;
            next = NULL;
        }
};

void addAtFront(Node* &head, int val){
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

void addAtEnd(Node* &head, int val){
    if (head == NULL)
    {
        addAtFront(head, val);
        return;
    }    
    Node* temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }temp->next = new Node(val);    
}

void sortedInsertion(Node* &head, int val){
    if (head == NULL || val <= head->data)
    {
        addAtFront(head, val);
        return;
    }

    Node* curr = head;

    while (curr->next != NULL && curr->next->data < val)
    {
        curr = curr->next;
    }
    
    if (curr->next == NULL)
    {
        addAtEnd(head, val);
        return;
    }
    Node* value = new Node(val);
    value->next = curr->next;
    curr->next = value;
}

void print(Node* head){
    Node* curr = head;
    while (curr != NULL)
    {
        cout<< curr->data << "->";
        curr = curr->next;
    }cout << "NULL" << endl;
}

int main()
{
    Node* head = NULL;

    sortedInsertion(head, 10);
    sortedInsertion(head, 1);
    sortedInsertion(head, 9);
    sortedInsertion(head, 2);
    sortedInsertion(head, 8);
    sortedInsertion(head, 3);
    sortedInsertion(head, 7);
    sortedInsertion(head, 4);
    sortedInsertion(head, 6);
    sortedInsertion(head, 5);

    print(head);



    return 0;
}