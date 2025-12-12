#include <iostream>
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
void reverse(node* &head ){
    if(head == NULL  || head->next == NULL){
         
        return ;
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
    head = prev ;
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
    n6->next = NULL;
    node *head = n1;
    node *tail = n6;
    cout<<"The actual linkedlist is: \n";
    print(head) ;
    int len = getlength(head);
    reverse(head);
    cout<<"The reversed linkedlist is: \n";
    print(head);
}