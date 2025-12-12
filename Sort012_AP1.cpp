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
void sortelement(node *&head, int arr[], int len = 3)
{
    node *temp = head;
    while (temp != NULL)
    {
        if (arr[0] > 0)
        {
            temp->data = 0;
            arr[0]--;
            temp = temp->next;
            continue;
        }
        else if (arr[1] > 0)
        {
            temp->data = 1;
            arr[1]--;
            temp = temp->next;
            continue;
        }
        else if (arr[2] > 0)
        {
            temp->data = 2;
            arr[2]--;
            temp = temp->next;
            continue;
        }
    }
}
void count(node *head)
{
    if (head == NULL )
    {
        cout << "No element there";
        return;
    }
    int arr[3] = {0};
    node *temp = head;
    while (temp != NULL)
    {
        if (temp->data == 0)
        {
            arr[0]++;
            temp = temp->next;
        }
        else if (temp->data == 1)
        {
            arr[1]++;
            temp = temp->next;
        }
        else if(temp->data == 2)
        {
            arr[2]++;
            temp = temp->next;
        }
        else{
            cout<<"this should not be the input of the code\n";
            return ;
        }
    }
    sortelement(head, arr);
    print(head);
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
    count(head);
}