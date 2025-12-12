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
    ~node()
    {
        cout << "the memory is freed :)" << endl;
    }
};
bool isCircular(node *head)
{
    if (head == NULL)
    {
        cout << "NO element\n";
        return 1;
    }
    node *temp = head;
    node *prev = NULL;
    if (temp->next == head || temp->next->next == head)
    {
        return 1;
    }

    while (temp->next != NULL && temp->next != head)
    {
        prev = temp;
        temp = temp->next;
    }
    if (prev->next->next == NULL)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

int main()
{
    node *n1 = new node(10);
    node *n2 = new node(20);
    node *n3 = new node(30);
    node *n4 = new node(40);
    node *n5 = new node(50);
    node *n6 = new node(60);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;
    n6->next = n1;
    node *head = n1;
    cout << "Checking whether the LL is circular or not \n";

    if (isCircular(head) == 1)
    {
        cout << "Yes , the LL is circular \n";
    }
    else
    {
        cout << "NO , the LL is not circular\n";
    }
}