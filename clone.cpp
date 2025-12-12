#include<iostream>
#include<map>
using namespace std ;
class node{
    public:
    int data ; 
    node* next ;
    node* random ; 
    node(int data ){
        this->data = data ;
        this->next = NULL ; 
        this->random = NULL ;
    }
};
void insertAtTail(node* &head , node* &tail , int d){
    node* newnode = new node(d) ;
    if(head == NULL){
         head = newnode ;
         tail = newnode ;
    }
    else{
        tail->next = newnode ;
        tail = tail->next ;
    }
}
node* copy(node* head){
    node* clonehead = NULL ;
    node* clonetail = NULL ;
    node* temp = head ;
    while(temp != NULL){
        insertAtTail(clonehead , clonetail ,temp->data);
        temp = temp->next ;
    }
    map<node* , node*> mymap ;
    temp = head ; 
    node* temp2 = clonehead ;
    while(temp!=NULL){
        mymap[temp] = temp2;
        temp = temp->next ;
        temp2 = temp2->next  ;
    }
    temp = head ; 
    temp2 = clonehead ;
    while(temp!= NULL){
        temp2->random = mymap[temp->random];
        temp = temp->next ;
        temp2 = temp2->next  ;
        
    }
    return clonehead ;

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
    cout << endl;
}
int main(){
    node *n1 = new node(10);
    node *n2 = new node(20);
    node *n3 = new node(30);
    node *n4 = new node(40);
    node *n5 = new node(50);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = NULL;
    n1->random = n3 ;
    n2->random = n1 ;
    n3->random = n5;
    n4->random = n3;
    n5->random = n2 ;
    node *head = n1;
    node* newclone = copy(head);
    print(newclone);
    
    

}