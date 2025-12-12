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
bool LoopDetection(node* &head){
    if(head == NULL){
        return false ;
    }
    map<node* , bool> visited ;
    node* temp = head ;
    while(temp != NULL){
        if(visited[temp] == true){
            cout<<"Loop found!!!! At \n"<<temp->data<<"\n";
            return true ;
        }
       visited[temp] = true ;
       temp = temp->next ;
    } cout<<"Loop not found!!!! \n";
        return false ;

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
    n6->next = n3;
    node *head = n1;
    node *tail = n6;
    cout<<LoopDetection(head);
}