#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;

     Node(int value){
        data = value;
        next = nullptr;
     }
    };

    void insertinbetween(Node*& head, int value, int position){
        Node* newNode = new Node(value);
        if(position==1){
            newNode->next = head;
            head = newNode;
            return;
        }
        Node* temp = head;
        for(int i =1; temp!=nullptr && i<position-1; i++){
            temp=temp->next;
        }
        if (temp== nullptr){
            cout<<"position out of range!"<<endl;
            return;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
    void traverse(Node* head){
        Node* temp = head;
        while(temp!=nullptr){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
    int main(){
        Node* head = nullptr;

        insertinbetween(head, 10, 1);
        insertinbetween(head, 20, 2);
        insertinbetween(head, 30, 3);

        insertinbetween(head, 15, 2);
        cout<<"linked list after insertion is:";
        traverse(head);
        return 0;

    }

