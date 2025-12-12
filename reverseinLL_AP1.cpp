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
int getlength(node *&head)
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
void swapping(int *(&arr), int len)
{
    int s = 0;
    int e = len - 1;
    int mid = s + (e - s) / 2;
    while (s < e)
    {
        swap(arr[s], arr[e]);
        s++;
        e--;
    }
    return;
}
void reverse(node *&head, int len)
{
    int *arr = new int[len];
    int cnt1 = 0;
    node *temp = head;
    while (cnt1 < len)
    {
        arr[cnt1] = temp->data;
        temp = temp->next;
        cnt1++;
    }
    swapping(arr, len);
    int cnt2 = 0;
    node *last = head;
    while (cnt2 < len)
    {
        last->data = arr[cnt2];
        last = last->next;
        cnt2++;
    }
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
    node *n6 = new node(60);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;
    n6->next = NULL;
    node *head = n1;
    node *tail = n6;
    cout<<"The actual linkedlist is: \n";
    print(head) ;
    int len = getlength(head);
    reverse(head, len);
    cout<<"The reversed linkedlist is: \n";
    print(head);
}