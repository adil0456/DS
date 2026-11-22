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

class Queue{
    public:
        Node* head;
        Node* tail;

        Queue(){
            head = tail = NULL;
        }

        bool empty(){
            return head==NULL;
        }

        void push(int val){
            if (empty())
            {
                head = tail = new Node(val);
                return;
            }
            Node* value = new Node(val);
            tail->next = value;
            tail = value;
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

        int front(){
            if (empty())
            {
                cout<<"Empty!"<<endl;
                return -1;
            }
            cout<<head->data<<endl;
            return head->data;
        }

        void print(){
            Node* current = head;
            while (current != NULL)
            {
                cout<<current->data<<"->";
                current = current->next;
            }cout<<"NULL"<<endl;
        }
};

int main()
{
    Queue q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    q.print();

    q.pop();

    q.print();

    q.front();


    return 0;
}