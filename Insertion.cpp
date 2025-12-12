#include <iostream>
using namespace std; // BABBAR'S VERSION
class LL
{
public:
    int data;
    LL *next;
};
void InsertionAtLast(LL *&last, int d)
{
    LL *temp = new LL();
    temp->data = d;
    last->next = temp;
    last = temp;
}
void InsertionAtFirst(LL *&head, int d)
{
    LL *temp = new LL();
    temp->data = d;
    temp->next = head;
    head = temp;
}
void Insertion(LL *&head, LL *&last, int position, int d)
{
    if (position == 1)
    {
        InsertionAtFirst(head, d);
        return;
    }

    LL *temp = head;
    int cnt = 1;
    while (cnt < position - 1)
    {
        temp = temp->next;
        cnt++;
    }
    if (temp->next == NULL)
    {
        InsertionAtLast(last, d);
        return;
    }
    LL *n = new LL();
    n->data = d;
    n->next = temp->next;
    temp->next = n;
}

void print(LL *&head)
{
    LL *temp = head;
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
    LL *L1 = new LL();
    LL *L2 = new LL();
    LL *L3 = new LL();
    L1->data = 2;
    L2->data = 4;
    L3->data = 6;
    L1->next = L2;
    L2->next = L3;
    L3->next = NULL;
    LL *head = L1;
    LL *last = L3;
    Insertion(head, last, 4, 33);
    print(head);
    cout << head->data << endl;
    cout << last->data << endl;
}