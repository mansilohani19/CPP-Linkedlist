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
node *merge(node *&head1, node *&head2)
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
    return curr->next;
}
void mergesort(node *&head, int len)
{
    if (head == NULL || head->next == NULL)
    {
        return;
    }
    int mid = len / 2;
    node *node1 = head;
    node *temp = NULL;
    int i = 0;
    while (i < mid)
    {
        temp = node1;
        node1 = node1->next;
        i++;
    }
    temp->next = NULL;
    node *node2 = node1;
    mergesort(head, mid);
    mergesort(node2, len - mid);
    head = merge(head, node2);
}
int main()
{
    node *n1 = new node(-1);
    node *n2 = new node(9);
    node *n3 = new node(6);
    node *n4 = new node(4);
    node *n5 = new node(10);
    node *n6 = new node(77);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;
    n6->next = NULL;
    node *head = n1;
    cout << "The original LL looks like : \n";
    print(head);
    cout << "The sorted LL looks like : \n";
    mergesort(head, 6);
    print(head);
}