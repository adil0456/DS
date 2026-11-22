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
    
    Node* value = new Node(val);
    value->next = head;
    head = value;
    
}

void addAtEnd(Node* &head, int val){
    if (head == NULL)
    {
        addAtFront(head, val);
        return;
    }
    
    Node* curr = head;
    while (curr->next != NULL)
    {
        curr = curr->next;
    }
    curr->next = new Node(val);    
}

void addElements(Node* &head){
    int n = 0;

    cout<< "Enter Number of Elements: ";
    cin>> n;

    for (int i = 0; i < n; i++)
    {
        int val = 0;
        cin>> val;
        addAtEnd(head, val);
    }
}

void addAtMiddle(Node* &head, int val, int k){
    Node* curr = head;
    for (int i = 0; i < k-1; i++)
    {
        curr = curr->next;
    }
    Node* value = new Node(val);
    value->next = curr->next;
    curr->next = value;    
}

void deleteAtFront(Node* &head){
    Node* curr = head;
    head = curr->next;
    free(curr);
}

void deleteAtEnd(Node* &head){
    Node* curr = head;
    while (curr->next->next != NULL)
    {
        curr = curr->next;
    }
    Node* temp = curr->next;
    curr->next = temp->next;
    free(temp);    
}

void deleteAtMiddle(Node* &head, int k){
    Node* curr = head;
    for (int i = 1; i < k-1; i++)
    {
        curr = curr->next;
    }
    Node* temp = curr->next;
    curr->next = temp->next;
    free(temp);
}

void updateNode(Node* &head, int val, int k){
    Node* curr = head;    
    for (int i = 1; i < k; i++)
    {
        curr = curr->next;
    }curr->data = val;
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
    Node* node1 = new Node(10);
    Node* node2 = new Node(20);
    Node* node3 = new Node(30);

    node1->next = node2;
    node2->next = node3;

    // Node* head = NULL;
    Node* head = node1;

    // addElements(head);

    // addAtFront(head, 5);

    addAtMiddle(head, 25, 2);
    print(head);

    // deleteAtFront(head);
    deleteAtMiddle(head, 2);
    updateNode(head, 20, 2);
    print(head);


    return 0;
}