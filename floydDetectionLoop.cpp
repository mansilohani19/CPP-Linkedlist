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
    ~node()
    {
        cout << "the memory is freed :)" << endl;
    }
};
int getlength(node *&head)
{

    node *temp = head;
    int cnt = 0;
    while (temp != NULL)
    {
        temp = temp->next;
        cnt++;
    }
    return cnt;
}
node* LoopDetection(node* &head){
    if(head == NULL){
        return NULL ;
    }
    node* slow = head ;
    node* fast = head ;
    while(fast != NULL && slow !=NULL){
        fast=fast->next ;
        if(fast!=NULL){
            fast = fast->next ;
        }
        slow = slow->next ;
        if(slow == fast ){
            return slow;
        }

    }
   return NULL;
}
node* startingloop(node* head) {
    if(head == NULL){
        return NULL ;
    }
    node* intersection = LoopDetection(head);
    node* slow = head ;
    while(intersection!=slow){
        slow = slow -> next ;
        intersection = intersection->next ;
    }
    return slow ;
}
void removingloop(node* head){
    if(head == NULL){
        return  ;
    }
    node* startloop = startingloop(head) ;
    if(startloop == NULL){
        return  ;
    }
    node* temp = startloop ;
    while(temp->next != startloop){
        temp = temp->next ;
    }
    temp->next = NULL ;
   cout<<"\n";
}
void print(node *&head)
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
    node *n1 = new node(10);
    node *n2 = new node(20);
    node *n3 = new node(30);
    node *n4 = new node(40);
    node *n5 = new node(50);
    node* n6 = new node(60);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;
    n6->next = n4;
    node *head = n1;
    node *tail = n6;
    if(LoopDetection(head) == NULL){
        cout<<"No Cycle is present "<<endl ;
    }
    else{
        cout<<"Cycle is present"<<endl ;
    }
    node* loop = startingloop(head);
    cout<<"The loop starts from "<<loop->data<<endl;
    cout<<"After deletion of loop \n";
    removingloop(head);
    print(head);
}