#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int data)
    { // constructor
        this->data = data;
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
        cout << "descructor freed memory" << endl;
    }
};
void InsertAtHead(Node *&head, int d)
{ // Node* &head bcz we are referencing the head, not creating copy of head.
    Node *newnode = new Node(d);
    newnode->next = head; // new node joined to starting of ll node.
    head = newnode;       // head pointing to new node.
}

void insertAtTail(Node *&tail, int d)
{
    Node *newnode = new Node(d);
    tail->next = newnode;
    tail = newnode;
}

void insertAtN(Node *&head, Node *&tail, int d, int position)
{
    Node *temp = head;
    if (position == 1)
    {
        InsertAtHead(head, d);
        return;
    }
    int count = 1;
    while (count < position - 1)
    {
        temp = temp->next;
        count++;
    }

    if (temp->next == NULL)
    {
        insertAtTail(tail, d);
        return;
    }

    Node *newnode = new Node(d);
    newnode->next = temp->next;
    temp->next = newnode;
}
void deleteNode(Node *&head, int position)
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
        int count = 1;
        Node *prev = NULL;
        Node *curr = head;
        while (count < position)
        {
            prev = curr;
            curr = curr->next;
            count++;
        }
        prev->next = curr->next;
        curr->next = NULL;
        delete curr;
    }
}

void reverseLL(Node *&head)
{
    if (head == NULL)
    {
        return;
    }
    Node *prev = NULL;
    Node *curr = head;
    Node *forward = NULL;
    while (curr != NULL)
    {
        forward = curr->next;
        curr->next = prev;
        prev = curr;
        curr = forward;
    }
    head = prev;
}

void MiddleNode(Node* &head){
    if(head==NULL || head->next==NULL){
        cout<<head->data<<endl;
    }
    else if(head->next->next == NULL){
        cout<<head->next->data<<endl;
    }
    else{

    Node* fast = head->next;
    Node* slow = head;
    while(fast!=NULL){
        fast = fast -> next;
        if(fast!=NULL){
            fast = fast->next;
        }
        slow = slow->next;
    }
    cout<<slow->data<<endl;
    }
}

void print(Node *&head)
{
    Node *temp = head; // created temp bcz head is referencing so any change will actually change its value.
    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main()
{
    Node *node1 = new Node(10);
    Node *head = node1;
    Node *tail = node1;
    print(head);
    InsertAtHead(head, 12);
    print(head);
    InsertAtHead(head, 14);
    print(head);
    insertAtTail(tail, 111);
    print(head);
    insertAtN(head, tail, 99, 1);
    print(head);
    insertAtN(head, tail, 69, 6);
    print(head);
    deleteNode(head, 2);
    print(head);
    reverseLL(head);
    cout<<"reversed: ";
    print(head);
    cout<<"middle element: ";
    MiddleNode(head);
}
