#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
    ~Node()
    {
        int val = data;
        if (next != NULL)
        {
            delete next;
            next = NULL;
        }
    }
};

void TailInsert(Node *&tail, int element, int d)
{
    if (tail == NULL)
    {
        Node *newnode = new Node(d);
        newnode->next = newnode;
        tail = newnode;
    }
    else
    {
        Node *curr = tail;
        while (curr->data != element)
        {
            curr = curr->next;
        }
        Node *newnode = new Node(d);
        newnode->next = curr->next;
        curr->next = newnode;
    }
}

void DeleteNode(Node *&tail, int element)
{
    if (tail == NULL)
    {
        cout << "already empty" << endl;
        return;
    }
    else
    {
        Node *prev = tail;
        Node *curr = prev->next;
        while (curr->data != element)
        {
            prev = curr;
            curr = curr->next;
        }
        prev->next = curr->next;
        curr->next = NULL;
        delete curr;
    }
}

bool IsCircular(Node * head)
{
    if (head == NULL)
    {
        return false;
    }
    Node *temp = head;
    while (temp != NULL && temp != head)
    {
        temp = temp->next;
    }
    if (temp == head)
    {
        return true;
        
    }

    return false;
}

void print(Node *&tail)
{
    Node *curr = tail;
    do
    {
        cout << curr->data << " ";
        curr = curr->next;

    } while (curr != tail);
    cout << endl;
}
int main()
{

    Node *tail = NULL;

    TailInsert(tail, 4, 1);
    print(tail);
    TailInsert(tail, 1, 2);
    print(tail);
    TailInsert(tail, 2, 3);
    print(tail);
    TailInsert(tail, 2, 44);
    print(tail);
    TailInsert(tail, 1, 0);
    print(tail);
    DeleteNode(tail, 44);
    print(tail);
    cout << "is circular? :"<<IsCircular(tail)<<endl;
    
}
// 2:12 ---------