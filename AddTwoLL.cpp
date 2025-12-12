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
void insertAttail(node* &head , node* &tail , int val){
    node* temp = new node(val);
    if(head == NULL){
        head = temp ;
        tail = temp ;
    }
    else{
        tail->next = temp ;
        tail = temp ;
    }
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
node* add(node* first , node* second){
      int carry = 0 ; 
      node* anshead = NULL ;
      node* anstail = NULL ;
      while(first!=NULL || second != NULL || carry !=0 ){
           int val1 = 0 ;
           if(first != NULL){
            val1 = first->data ;
           }
           int val2 = 0 ;
           if(second != NULL){
            val2 = second->data ;
           }
           int sum = carry + val1 + val2 ;
           int digit = sum % 10 ;
           insertAttail(anshead , anstail , digit);
           carry = sum/10 ;
           if(first!=NULL){
            first = first->next ; 
           }
           if(second != NULL){
           second = second->next ;
           }
      }
      return anshead ;
}
void addtwoLL(node* first , node* second){
    
     first = reverse(first);
     second = reverse(second);
     node* ans = add(first , second);
      
     ans = reverse(ans);
     print(ans);
}

int main (){
    node* n1 = new node(9);
    node* n2 = new node(2);
    node* n3 = new node(2);
    node* m1 = new node(9);
    node* m2 = new node(2);
    n1->next = n2 ;
    n2->next = n3 ;
    n3->next = NULL;
    m1->next = m2 ;
    m2->next = NULL ;
    node* first = n1 ;
    node* second = m1 ;
    addtwoLL(first , second);

}