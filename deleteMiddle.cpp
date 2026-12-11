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

class Stack{
    public:
        Node* head = NULL;

        void push(int val){
            if (head == NULL)
            {
                head = new Node(val);
                return;
            }
            Node* value = new Node(val);
            value->next = head;
            head = value;
        }

        void pop(){
            if (head == NULL)
            {
                return;
            }
            Node* temp = head;
            head = head->next;
            delete temp;
        }

        void popValue(int val){
            if (head == NULL)
            {
                return;
            }
            if (head->data == val)
            {
                Node* temp = head;
                head = temp->next;
                delete temp;
                return;
            }
            
            Node* curr = head;
            while (curr->next->data != val)
            {
                curr = curr->next;
            }
            Node* temp = curr->next;
            curr->next = temp->next;
            delete temp;
        }

        void deleteMiddle(int n){
            if (head == NULL)
            {
                return;
            }
            int mid = n/2;
            Node* curr = head;
            for (int i = 0; i < mid; i++)
            {
                curr = curr->next;
            }
            popValue(curr->data);            
        }

        void print(){
            if(head == NULL){
                cout<<"NULL"<<endl;
                return;
            }
            Node* current = head;
            while (current != NULL)
            {
                cout<<current->data<<" ";
                current = current->next;
            }cout<<endl;
        }

};

int main()
{

    Stack s;
    
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    s.push(7);
    s.push(8);
    s.push(9);
    s.push(10);
    
    s.print();

    s.deleteMiddle(10);

    s.print();

    return 0;
}