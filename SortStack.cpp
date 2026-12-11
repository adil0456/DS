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

        int top(){
            if (head == NULL)
            {
                return -1;
            }
            
            return head->data;
        }

        void sortStack(){
            Stack temp;
            while (head != NULL)
            {
                int x = top();
                pop();
                while (temp.head != NULL && temp.top() < x)
                {
                    push(temp.top());
                    temp.pop();
                }
                temp.push(x);
            }
            while (temp.head != NULL)
            {
                push(temp.top());
                temp.pop();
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
    
    s.push(10);
    s.push(1);
    s.push(9);
    s.push(2);
    s.push(8);
    s.push(3);
    s.push(7);
    s.push(4);
    s.push(6);
    s.push(5);
    
    s.print();

    s.sortStack();

    s.print();

    return 0;
}