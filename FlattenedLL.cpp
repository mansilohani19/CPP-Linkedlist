#include <iostream>
using namespace std;
class node
{
public:
    int data;
    node *next;
    node *child;
    node(int data)
    {
        this->data = data;
        this->next = NULL;
        this->child = NULL;
    }
};
void flattened(node *&outputhead, node *&outputtail, node *head)
{
    if (head == NULL)
    {
        return;
    }
    node *curr = head;
    while (curr != NULL)
    {
        node *newnode = new node(curr->data);
        outputtail->next = newnode;
        outputtail = newnode;
        if (head->child)
        {
            flattened(outputhead, outputtail, head->child);
        }
       curr = curr->next ;
    }
    
}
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
void sorting(node *head)
{
    node *outputhead = new node(-1);
    node *outputtail = outputhead ;
    flattened(outputhead, outputtail, head);
    int len = getlength(outputhead->next);
    mergesort(outputhead->next, len);
    print(outputhead->next);
}
int main()
{
    node *n1 = new node(10);
    node *n2 = new node(3);
    node *n3 = new node(9);
    node *n4 = new node(12);
    node *n5 = new node(15);
    node *m1 = new node(1);
    node *m2 = new node(88);
    node *m3 = new node(7);
    node *m4 = new node(111);
    node *o1 = new node(6);
    node *o2 = new node(1);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = NULL;
    n1->child = m1;
    n2->child = m2;
    n3->child = m3;
    n4->child = m4;
    m1->child = o1;
    m2->child = o2;
    node *head = n1;
    sorting(head);
}