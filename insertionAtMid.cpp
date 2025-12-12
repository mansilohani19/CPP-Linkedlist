#include<iostream>
using namespace std; // MY VERSION OF WRITING THIS CODE 
class node{
    public:
    int data ; 
    node* next ; 
};
void InsertionAtmid(node* &before , node* &after , int d){
    node* temp = new node(); 
    temp->data = d ; 
    before->next = temp ;
    temp->next = after ; 
}
void print(node* &head){
     node* temo = head ; 
     while (temo!=NULL){
        cout <<temo->data<<"->";
        temo = temo->next;
     }
     cout<<"NULL";
}
int main (){
    node* n1 = new node();
    node* n2 = new node();
    node* n3 = new node();
    node* n4 = new node();
    n1->data = 24 ; 
    n2->data = 25 ; 
    n3->data = 26 ; 
    n4->data = 27 ; 
    n1->next = n2 ;
    n2->next = n3 ; 
    n3->next = n4 ;
    n4->next = NULL ;
    node* head = n1 ;
    InsertionAtmid(n2,n3,6);
    print(head);

}