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
int getlength(node *head)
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
node *removeDuplicates(node *&head)
{
    node *temp = head;
    while (temp != NULL)
    {
        if ((temp->next != NULL) && temp->data == temp->next->data)
        {
            node *next_next = temp->next->next;
            node *todelete = temp->next;
            delete todelete;
            temp->next = next_next;
        }
        else
        {
            temp = temp->next;
        }
    }
    return head;
}
void print(node *head)
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL";
}
int main()
{
    node *n1 = new node(10);
    node *n2 = new node(20);
    node *n3 = new node(20);
    node *n4 = new node(30);
    node *n5 = new node(30);
    node *n6 = new node(30);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;
    n6->next = NULL;
    node *head = n1;
    removeDuplicates(head);
    print(head);
}