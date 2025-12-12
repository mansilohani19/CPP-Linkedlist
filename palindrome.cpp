#include<iostream>
using namespace std ;
class node{
     public:
     int data ;
     node* next ;
     node(int data){
        this->data = data ;
        this->next = NULL ; 
     }
};
int getlength(node* head){
    node* temp = head ;
    int cnt = 0 ; 
    while(temp != NULL){
        temp=temp->next ;
        cnt++ ;
    }
    return cnt ;

}
bool ispalindrome(node* head){
   node* temp = head ;
   node* prev = head ;
   int len = getlength(head);
   int mid = len/2 ;
   int i = 0 ;
   while(i<=mid){
    for(int j = 0 ; j<len-i-1 ;j++){
        temp = temp->next ;
        
    }
    if(temp->data == prev->data ){
        i++ ;
        prev = prev->next ;
        temp = head ;
        
    }
    else{
        return false;
    }
   }
   return true ;
}
int main (){
    node* n1 = new node(10);
    node* n2 = new node(20);
    node* n3 = new node(30);
    node* n4 = new node(50);
    node* n5 = new node(10);
    n1->next = n2 ;
    n2->next = n3 ;
    n3->next = n4 ;
    n4->next = n5 ;
    n5->next = NULL ;
    node* head = n1 ;
    bool ispalin = ispalindrome(head);
    if(ispalin == false){
        cout<<"Not a Palindrome";
    }
    else{
        cout<<"Is a palindrome";
    }

    

}