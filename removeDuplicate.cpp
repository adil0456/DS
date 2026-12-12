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

        int frequencyCount(int val){
            if (empty())
            {
                return -1;
            }
            int count = 0;
            Node* curr = head;
            while (curr != NULL)
            {
                if (curr->data == val)
                {
                    count ++;
                }
                curr = curr->next;
            }
            return count;
        }

        void removeValue(int val){
            if (empty())
            {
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

        void removeDuplicate(){
            if (empty())
            {
                return;
            }
            Node* curr = head;
            while (curr->next != NULL)
            {
                int count = frequencyCount(curr->data);
                while (count>1)
                {
                    removeValue(curr->data);
                    count--;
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
    s.push(10);
    s.push(20);
    s.push(20);
    s.push(20);
    s.push(30);
    s.push(30);
    s.push(30);
    s.push(40);
    s.push(40);
    s.push(40);

    s.print();

    // cout<<s.frequencyCount(40)<<endl;

    s.removeDuplicate();

    s.print();


    return 0;
}