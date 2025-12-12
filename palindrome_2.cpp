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
node* getmid(node* head){
    node* slow = head ;
    node* fast = head ;
    while(fast != NULL && fast->next!=NULL && fast->next->next != NULL){
        fast = fast->next->next ;
        slow = slow->next ;
    } 
    return slow ;
}
node* reverse(node* head){
    if(head == NULL || head->next == NULL){
        return head ;
    }
    node* prev = NULL ;
    node* curr = head ;
    node* forward =  NULL;
    while(curr!=NULL){
          forward  = curr->next ;
          curr->next = prev ;
          prev = curr ;
          curr = forward ;
    }
    return prev ;
}
bool ispalindrome(node* &head){
    if(head == NULL || head->next == NULL){
        return true ;
    }
    node* middle = getmid(head);
    node* temp = middle->next ;
    middle->next = reverse(temp);
    node* head1 = head ;
    node* head2 = middle->next ;
    while(head2 !=NULL){
        if(head1->data != head2->data){
            return false ;
        }
        head1=head1->next ;
        head2 = head2->next ;
    }
    
    middle->next = reverse(temp);
    return true ;

}
int main (){
    node* n1 = new node(10);
    node* n2 = new node(20);
    
    n1->next = n2 ;
    n2->next = NULL ;
   
    node* head = n1 ;
    bool ispalin = ispalindrome(head);
    if(ispalin == false){
        cout<<"Not a Palindrome";
    }
    else{
        cout<<"Is a palindrome";
    }

}