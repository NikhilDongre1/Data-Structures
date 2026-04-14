#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *prev;
    Node *next;

    Node(int data)
    {
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }
    ~Node()
    {
        int value = this->data;
        if (next != NULL)
        {
            delete next;
           next = NULL;
        }
        cout << "memory freed,for node with data: " << value << endl;
    }
};

void HeadInsert(Node *&head, int d)
{
    Node *newnode = new Node(d);
    newnode->next = head;
    head->prev = newnode;
    head = newnode;
}

void TailInsert(Node *&tail, int d)
{
    Node *newnode = new Node(d);
    tail->next = newnode;
    newnode->prev = tail;
    tail = newnode;
}

void InsertAtN(Node *&head, Node *&tail, int d, int position)
{
    if (position == 1)
    {
        HeadInsert(head, d);
        return;
    }
    else
    {
        int cnt = 1;
        Node *temp = head;
        while (cnt < position - 1)
        {
            temp = temp->next;
            cnt++;
        }
        if (temp->next == NULL)
        {
            TailInsert(tail, d);
            return;
        }
        Node *newnode = new Node(d);
        newnode->next = temp->next;
        temp->next->prev = newnode;
        temp->next = newnode;
        newnode->prev = temp;
    }
}

void DeleteNode(Node *&head, int position)
{
    if (position == 1)
    {
        Node *temp = head;
        temp->next->prev = NULL;
        head = temp->next;
        temp->next = NULL;
        delete temp;
    }
    else
    {
        int cnt = 1;
        Node *prevNode = NULL;
        Node *curr = head;
        while (cnt < position)
        {
            prevNode = curr;
            curr = curr->next;
            cnt++;
        }
        prevNode->next = curr->next;
        curr->next = NULL;
        curr->prev = NULL;
    }
}

void print(Node *&head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
int getLength(Node *&head)
{
    int count = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        temp = temp->next;
        count++;
    }
    return count;
}

int main()
{
    Node *newnode = new Node(100);  // do correction if no node is initialized.
    Node *head = newnode;
    Node *tail = newnode;
    HeadInsert(head, 50);
    print(head);
    cout << "lenght: " << getLength(head) << endl;
    TailInsert(tail, 150);
    print(head);
    InsertAtN(head, tail, 125, 3);
    print(head);
    InsertAtN(head, tail, 200, 5);
    print(head);
    DeleteNode(head,3);
    print(head);
}