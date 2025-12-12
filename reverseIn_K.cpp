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
void reverseK(node *&curr, int len, int k)
{
    if (curr == NULL || k <= 1)
    {
        return;
    }
    if(k>len){
        cout<<" ERROR!!\nThe value of k is greater than the length of LL \n";
        return ;
    }
    int cnt = 0;
    node *start = curr;
    node *end = curr;
    while (cnt < k / 2 && start != NULL)
    {
        for (int j = 0; j < k - cnt - 1 && end != NULL; j++)
        {
            end = end->next;
        }
        if (end != NULL)
        {
            swap(start->data, end->data);
        }
        start = start->next;
        cnt++;
    }
    for (int i = 0; i < k && curr != NULL; i++)
    {
        curr = curr->next;
    }
    reverseK(curr, len-k, k);
}
void element(node *&head, int k)
{
    node *curr = head;
    int len = getlength(head);
    reverseK(curr, len, k);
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
    cout << "The actual linkedlist looks like : \n";
    print(head);
    int k;
    cout << "The number at which we have to reverse the elements: \n";
    cin >> k;
    cout << "After the reverse the linkedlist looks like: \n";
    element(head, k);
    print(head);
}