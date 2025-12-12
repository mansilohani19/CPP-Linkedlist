#include <iostream>
using namespace std;
class Doubly
{
public:
    int data;
    Doubly *prev;
    Doubly *next;
};
void deletion(Doubly *&head, Doubly *&tail, int position)
{
    if (position == 1)
    {
        Doubly *temp = new Doubly();
        temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Doubly *temp = head;
    Doubly *curr = NULL;
    Doubly *after = temp->next;
    int cnt = 1;
    while (cnt < position)
    {
        curr = temp;
        after = after->next;
        temp = temp->next;
        cnt++;
    }
    if (after == NULL)
    {
        curr->next = temp->next;
        temp->prev = NULL;
        tail = curr;
        delete temp;
        return;
    }
    curr->next = temp->next;
    after->prev = temp->prev;
    temp->next = NULL;
    temp->prev = NULL;
    delete temp;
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
    print(head);
    cout << "Head of the LinkedList is: " << head->data << endl;
    cout << "Tail of the LinkedList is: " << tail->data << endl;
    deletion(head, tail, 1);
    print(head);
    cout << "Head of the LinkedList is: " << head->data << endl;
    cout << "Tail of the LinkedList is: " << tail->data << endl;
    deletion(head, tail, 1);
    print(head);
    cout << "Head of the LinkedList is: " << head->data << endl;
    cout << "Tail of the LinkedList is: " << tail->data << endl;
}