#include <iostream>
#include <map>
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
int getlength(node *&tail)
{

    node *temp = tail;
    node *curr = tail;
    int cnt = 1;
    while (temp->next != curr)
    {
        temp = temp->next;
        cnt++;
    }
    return cnt;
}
void seperate(node *&tail, int cnt)
{
    node *temp = tail;
    node *prev = tail;
    int mid = cnt / 2;
    int count = 0;
    while (count < mid && temp->next != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
        count++;
    }
    cout << endl;
    count = mid;
    node *curr = temp;
    node *curr1 = temp;
    temp->next = prev;
    while (count < cnt && curr->next != NULL)
    {
        cout << curr->data << " ";
        curr = curr->next;
        count++;
    }
    curr->next = curr1;
    
}

int main()
{
    node *n1 = new node(40);
    node *n2 = new node(20);
    node *n3 = new node(20);
    node *n4 = new node(30);
    node *n5 = new node(30);
    node *n6 = new node(20);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;
    n6->next = n1;
    node *tail = n1;
    int len = getlength(tail);
    cout <<"the length is : "<< len << endl;
    cout<<"After seperating the LL\n";
    seperate(tail, len);
}