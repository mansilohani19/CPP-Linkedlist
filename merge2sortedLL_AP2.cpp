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
node *solve(node *&head1, node *&head2)
{
    if (head1->next == NULL)
    {
        head1->next = head2;
        return head1;
    }

    node *curr1 = head1;
    node *next1 = curr1->next;
    node *curr2 = head2;
    node *next2 = head2->next;
    while (next1 != NULL && curr2 != NULL)
    {
        if ((curr1->data <= curr2->data) && (curr2->data <= next1->data))
        {
            curr1->next = curr2;
            next2 = curr2->next;
            curr2->next = next1;
            curr1 = curr2;
            curr2 = next2;
        }
        else
        {
            curr1 = next1;
            next1 = next1->next;
            if (next1 == NULL)
            {
                curr1->next = curr2;
                return head1;
            }
        }
    }
    return head1;
}
node *merge(node *&head1, node *&head2)
{
    if (head1 == NULL)
    {
        return head2;
    }
    if (head2 == NULL)
    {
        return head1;
    }
    node *head = NULL;
    if (head1->data <= head2->data)
    {
        return solve(head1, head2);
    }
    else
    {
        return solve(head2, head1);
    }
}
int main()
{
    node *n1 = new node(20);
    node *n2 = new node(30);
    node *n3 = new node(40);
    n1->next = n2;
    n2->next = n3;
    n3->next = NULL;
    node *m1 = new node(0);
    node *m2 = new node(4);
    node *m3 = new node(6);
    m1->next = m2;
    m2->next = m3;
    m3->next = NULL;
    node *head1 = n1;
    node *head2 = m1;
    node *headhead = merge(head1, head2);
    print(headhead);
}