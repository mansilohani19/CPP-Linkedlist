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
};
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
void merge(node *&head1, node *&head2)
{
    node *temp1 = head1;
    node *temp2 = head2;
    node *curr = new node(-1);
    node *tail = curr;
    while (temp1 != NULL && temp2 != NULL)
    {
        if (temp1->data > temp2->data)
        {
            tail->next = temp2;
            temp2 = temp2->next;
        }
        else
        {
            tail->next = temp1;
            temp1 = temp1->next;
        }
        tail = tail->next;
    }
    if (temp1 != NULL)
    {
        tail->next = temp1;
    }
    else
    {
        tail->next = temp2;
    }
    print(curr->next);
}
int main()
{
    
    node *n1 = new node(1);
    node *n2 = new node(4);
    node *n3 = new node(5);
    n1->next = n2;
    n2->next = n3;
    n3->next = NULL;
    node *m1 = new node(1);
    node *m2 = new node(4);
    node *m3 = new node(6);
    m1->next = m2;
    m2->next = m3;
    m3->next = NULL;
    node *head1 = n1;
    node *head2 = m1;
    merge(head1, head2);
}