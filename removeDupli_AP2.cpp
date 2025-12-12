#include <iostream>
#include<map>
using namespace std;
class node
{
public:
    int data;
    node *next;
    node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};
void sortLL(node* head){
    node* temp = head ;
    int min= temp->data ;
    while(temp != NULL && temp->next !=NULL){
        node* curr = temp ->next ;
        while(curr->next!=NULL){
            
        }
        if(temp->next->data< min ){
            min = temp->next->data ;
            swap (temp->data , temp->next->data);
            temp = temp->next ;
        }else{
            temp = temp->next ;
            min = temp -> data ;
        }
    }
}
void removeDuplicates(node *head)
{
    node *temp = head;
    map<node* , bool> visited;

    while (temp != NULL && temp->next != NULL)
    {
        node *curr = temp->next;
        node *prev = temp;
        while (curr != NULL)
        {
            if (curr->data == temp->data)
            {
                prev->next = curr->next;
                delete curr;
                curr = prev->next;
            }
            else
            {
                prev = curr;
                curr = curr->next;
            }
        }
        temp = temp->next;
    }
}
void print(node *head)
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL";
}
int main()
{
    node *n1 = new node(40);
    node *n2 = new node(20);
    node *n3 = new node(20);
    node *n4 = new node(30);
    node *n5 = new node(30);
    node *n6 = new node(20);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;
    n6->next = NULL;
    node *head = n1;
    cout << "The sorted LL is : \n";
    sortLL(head);
    print(head);
    cout << "\nAfter removing the duplicates: \n";
    removeDuplicates(head);
    print(head);
}