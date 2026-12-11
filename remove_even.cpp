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
        
        void addAtBottom(int val){
            if (head == NULL)
            {
                push(val);
                return;
            }
            Node* current = head;
            while (current->next != NULL)
            {
                current = current->next;
            }
            current->next = new Node(val);
        }

        void removeEven(){
            if (head == NULL)
            {
                return;
            }
            Node* curr = head;
            while (curr != NULL)
            {
                if (curr->data % 2 == 0)
                {
                    Node* temp = curr->next;
                    popValue(curr->data);
                    curr = temp;
                }
                else{
                    curr = curr->next;
                }
            }
        }

        void copyStack(Stack &s, Stack &s1){
            Stack t;
            Node* curr = s.head;
            while (curr != NULL)
            {
                t.push(curr->data);
                curr = curr->next;
            }
            Node* temp = t.head;
            while (temp != NULL)
            {
                s1.push(temp->data);
                temp = temp->next;
            }
            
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
    Stack s1;
    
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

    // s.removeEven();
    // s.popValue(4);
    
    s.copyStack(s, s1);

    s1.print();

    return 0;
}