#include <iostream>
#include <map>
using namespace std;
class node
{
public:
    int data;
    node *next;
    node *random;
    node(int data)
    {
        this->data = data;
        this->next = NULL;
        this->random = NULL;
    }
};
void insertAtTail(node *&head, node *&tail, int d)
{
    node *newnode = new node(d);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
    }
    else
    {
        tail->next = newnode;
        tail = tail->next;
    }
}
node *copy(node *head)
{
    node *clonehead = NULL;
    node *clonetail = NULL;
    node *temp = head;
    while (temp != NULL)
    {
        insertAtTail(clonehead, clonetail, temp->data);
        temp = temp->next;
    }
    node *originalnode = head;
    node *clonenode = clonehead;
    while (originalnode != NULL && clonenode != NULL)
    {
        node *next = originalnode->next;
        originalnode->next = clonenode;
        originalnode = next;

        next = clonenode->next;
        clonenode->next = originalnode;
        clonenode = next;
    }

    temp = head;
    while (temp != NULL)
    {
        if (temp->next != NULL)
        {
            if (temp->random != NULL)
            {
                temp->next->random = temp->random->next;
            }
            temp = temp->next->next;
        }
    }
    originalnode = head;
    clonenode = clonehead;
    while (originalnode != NULL && clonenode != NULL)
    {
        originalnode->next = clonenode->next;
        originalnode = originalnode->next;

        if (originalnode != NULL)
        {

            clonenode->next = originalnode->next;
        }
        clonenode = clonenode->next;
    }
    return clonehead;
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
    node *n1 = new node(10);
    node *n2 = new node(20);
    node *n3 = new node(30);
    node *n4 = new node(40);
    node *n5 = new node(50);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = NULL;
    n1->random = n3;
    n2->random = n1;
    n3->random = n5;
    n4->random = n3;
    n5->random = n2;
    node *head = n1;
    node *newclone = copy(head);
    print(newclone);
}