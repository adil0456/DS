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
        Node* head;

        Stack(){
            head = NULL;
        }

        bool empty(){
            return head == NULL;
        }

        void push(int val){
            Node* value = new Node(val);
            value->next = head;
            head = value;
        }

        void pop(){
            if (empty())
            {
                cout<<"Empty!"<<endl;
                return;
            } 
            Node* temp = head;
            head = head->next;
            delete temp;
        }

        int top(){
            if (empty())
            {
                cout<<"Empty!"<<endl;
                return -1;
            }
            return head->data;
        }

        void removeValue(int val){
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

        void removeAllTarget(int val){
            if (head == NULL)
            {
                return;
            }
            Node* curr = head;
            while (curr != NULL)
            {
                if (curr->data == val)
                {
                    removeValue(val);
                }
                curr = curr->next;
            }
        }

        void print(){
            if (empty())
            {
                cout<<"Empty!"<<endl;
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

    s.push(10);
    s.push(10);
    s.push(20);
    s.push(20);
    s.push(20);
    s.push(10);
    s.push(30);
    s.push(30);
    s.push(40);
    s.push(30);
    s.push(40);
    s.push(40);

    s.print();
    
    s.removeAllTarget(20);
    
    s.print();

    return 0;
}