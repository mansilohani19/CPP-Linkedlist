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
        cout << "the memory is freed\n";
    }
};
void deletion(node *&tail , int d)
{
    if (tail == NULL)
    {
        cout << "the linkedlist is empty\n";
        return ;
    }
        node* prev = tail ; 
        node* temp = prev->next ; 
        while(temp->data!=d){
            prev=temp;
            temp = temp->next ;
        }
        if(tail == temp){
            tail = prev ; 
        }
        prev->next = temp->next ; 
         if(prev == temp){
            tail = NULL ; 
        }
        else if (tail == prev){
            tail = prev ;
        }
        temp->next = NULL ;
        delete temp ;

    
}
void Insertion(node *&tail, int d, int n)
{
    if (tail == NULL)

    {
        node *temp = new node(n);
        temp->next = temp;
        tail = temp;
        return ;
    }
    
    else
    {
        node *temp = tail;
        while (temp->data != d)
        {
            temp = temp->next;
        }
        node *newnode = new node(n);
        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void print(node *&tail){
if(tail == NULL ){
    cout<<"the list is empty ";
    return ; 
}

    node *temp = tail;
    do
    {
        cout << tail->data << "->";
        tail = tail->next;

    } while (tail != temp);
    cout << "NULL\n";
}
int main()
{
    node *tail = NULL;
    deletion(tail , 6);
    Insertion(tail, 6, 10);
    print(tail);
    cout <<"the tail is: "<< tail->data << endl;
    deletion(tail , 10 );
    print(tail);
    Insertion(tail, 10, 20);
    print(tail);
    cout << "the tail is: "<<tail->data << endl;
    Insertion(tail, 20, 30);
    Insertion(tail, 30, 40);
    Insertion(tail, 40, 50);
    Insertion(tail, 50, 60);
    Insertion(tail, 20, 25);
    print(tail);
    deletion(tail , 25);
    print(tail);
    deletion(tail , 60);
    print(tail);
    deletion(tail , 10);
    print(tail);
    cout << "the tail is: "<<tail->data << endl;
}