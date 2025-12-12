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
int middle(node* head , int len ){
     node* temp = head ;
     int mid = len / 2 ;
     int cnt = 0 ;
     while(cnt<mid){
        temp = temp->next ; 
        cnt++ ;
     }
     return temp->data;
     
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
   cout<<"The linkedlist is: \n";
   print (head) ;
   int len = getlength(head);
   int midElm = middle(head,len);
   cout<<"The mid element of LL: \n";
   cout<<midElm<<endl ;
}