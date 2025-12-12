#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    ~Node()
    {
        int val = this->data;
        if (next != NULL)
        {
            delete next;
           
        }
        cout << "the memory is freed for the data " << val << endl;
    }
};
void deletion(Node *&head, Node *&tail, int position)
{
    if (position == 1)
    {
        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }
    else
    {
        Node *curr = head;
        Node *prev = NULL;
        int cnt = 1;
        while (cnt < position)
        {
            prev = curr;
            curr = curr->next;
            cnt++;
        }
        if (curr->next == NULL)
        {
            tail = prev;
        }
        prev->next = curr->next;
        curr->next = NULL;
        delete curr;
    }
}
void print(Node *&head)
{
    Node *temp = head;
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
    Node *N1 = new Node;
    Node *N2 = new Node;
    Node *N3 = new Node;
    Node *N4 = new Node;
    Node *N5 = new Node;
    N1->data = 10;
    N2->data = 20;
    N3->data = 30;
    N4->data = 40;
    N5->data = 50;
    N1->next = N2;
    N2->next = N3;
    N3->next = N4;
    N4->next = N5;
    N5->next = NULL;
    Node *head = N1;
    Node *tail = N5;

    deletion(head, tail, 5);
    print(head);
    deletion(head, tail, 3);
    print(head);
    deletion(head, tail, 3);
    print(head);
    cout << head->data << endl;
    cout << tail->data << endl;
    
}