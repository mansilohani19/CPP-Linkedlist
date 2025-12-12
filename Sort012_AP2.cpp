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
void insertAtTail(node *&tail, node *curr)
{
    tail->next = curr;
    tail = tail->next;
}
node *SortList(node *&head)
{
    node *zerohead = new node(-1);
    node *zerotail = zerohead;
    node *onehead = new node(-1);
    node *onetail = onehead;
    node *twohead = new node(-1);
    node *twotail = twohead;
    node *curr = head;
    while (curr != NULL)
    {
        int val = curr->data;
        if (val == 0)
        {
            insertAtTail(zerotail, curr);
        }
        if (val == 1)
        {
            insertAtTail(onetail, curr);
        }
        if (val == 2)
        {
            insertAtTail(twotail, curr);
        }
        curr = curr->next;
    }
    if (onehead != NULL)
    {
        zerotail->next = onehead->next;
    }
    else
    {
        zerotail->next = twohead->next;
    }
    onetail->next = twohead->next;
    twotail->next = NULL;
    head = zerohead->next;
    delete zerohead;
    delete onehead;
    delete twohead;
    return head;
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
    node *n1 = new node(1);
    node *n2 = new node(0);
    node *n3 = new node(0);
    node *n4 = new node(2);
    node *n5 = new node(0);
    node *head = n1;
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = NULL;
    SortList(head);
    print(head);
}