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

        bool isPalindrome(){
            if (empty())
            {
                return -1;
            }
            Stack temp;
            Node* curr = head;
            int count = 0;
            while (curr != NULL)
            {
                temp.push(curr->data);
                count++;
                curr = curr->next;
            }
            Node* first = head;
            Node* second = temp.head;
            int count2 = 0;
            while (first != NULL)
            {
                if (first->data == second->data)
                {
                    count2++;
                }
                first = first->next;
                second = second->next;
            }
            if (count == count2)
            {
                return true;
            }
            return false;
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
    s.push(20);
    s.push(30);
    s.push(20);
    s.push(10);

    s.print();

    cout<<s.isPalindrome()<<endl;

    return 0;
}