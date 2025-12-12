#include <iostream>
using namespace std;
class Doubly
{
public:
    int data;
    Doubly *prev;
    Doubly *next;
};
void InsertionAtFirst(Doubly *&head, Doubly *&tail, int d)
{
    if (head == NULL)
    {
        Doubly *temp = new Doubly();
        temp->data = d;
        head = temp;
        tail = temp;
    }
    else
    {
        Doubly *temp = new Doubly();
        temp->data = d;
        temp->prev = head->prev;
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
}
void InsertionAtTail(Doubly *&head, Doubly *&tail, int d)
{
    if (tail == NULL)
    {
        Doubly *temp = new Doubly();
        temp->data = d;
        tail = temp;
        head = temp;
    }
    else
    {
        Doubly *temp = new Doubly();
        temp->data = d;
        temp->next = tail->next;
        temp->prev = tail;
        tail->next = temp;
        tail = temp;
    }
}
void Insertion(Doubly *&head, Doubly *&tail, int position, int d)
{
    if (position == 1)
    {
        InsertionAtFirst(head, tail, d);
        return;
    }
    Doubly *temp = head;
    Doubly *curr = NULL;
    int cnt = 1;
    while (cnt < position)
    {
        curr = temp;
        temp = temp->next;
        cnt++;
    }
    if (temp->next == NULL)
    {
        InsertionAtTail(head, tail, d);
        return;
    }
    Doubly *newNode = new Doubly();
    newNode->data = d;
    newNode->next = curr->next;
    temp->prev = newNode;
    newNode->prev = curr;
    curr->next = newNode;
}
void print(Doubly *&head)
{
    Doubly *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL \n";
}
int main()
{

    Doubly *D1 = new Doubly();
    Doubly *D2 = new Doubly();
    Doubly *D3 = new Doubly();
    Doubly *D4 = new Doubly();
    Doubly *D5 = new Doubly();
    D1->data = 10;
    D2->data = 20;
    D3->data = 30;
    D4->data = 40;
    D5->data = 50;
    D1->next = D2;
    D2->next = D3;
    D3->next = D4;
    D4->next = D5;
    D5->next = NULL;
    D1->prev = NULL;
    D2->prev = D1;
    D3->prev = D2;
    D4->prev = D3;
    D5->prev = D4;
    Doubly *head = D1;
    Doubly *tail = D5;
    InsertionAtFirst(head, tail, 709);
    InsertionAtTail(head, tail, 60);
    print(head);
    Insertion(head, tail, 7, 25);
    print(head);
    cout << head->data << endl;
    cout << tail->data << endl;
}