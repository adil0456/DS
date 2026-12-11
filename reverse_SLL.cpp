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

Node* head = NULL;

void insert(int val){
    if (head == NULL)
    {
        head = new Node(val);
        return;
    }
    Node* curr = head;
    while (curr->next != NULL)
    {
        curr = curr->next;
    }
    curr->next = new Node(val);
}

void reverse(){
    if (head == NULL)
    {
        return;
    }
    Node* prev = NULL;
    Node* curr = head;
    while (curr != NULL)
    {
        Node* temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }
    head = prev;
}

void display(){
    if (head == NULL)
    {
        cout<<"Empty!"<<endl;
        return;
    }
    Node* curr = head;
    while (curr != NULL)
    {
        cout<<curr->data<<"->";
        curr = curr->next;
    }cout<<"NULL"<<endl;
    
}

int main()
{
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);

    display();

    reverse();

    display();


    return 0;
}