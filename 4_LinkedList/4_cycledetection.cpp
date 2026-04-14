#include <iostream>
#include <map>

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

void HeadInsert(Node *&head, int d)
{
    Node *newnode = new Node(d);
    newnode->next = head;
    head = newnode;
}

void TailInsert(Node *&tail, int d)
{
    Node *newnode = new Node(d);
    tail->next = newnode;
    tail = newnode;
}

bool CycleDetect(Node *&head)
{
    if (head == NULL)
    {
        return false;
    }
    map<Node *, bool> visited;
    Node *temp = head;
    while (temp != NULL)
    {
        if (visited[temp] == true)
        {
            cout << "cycle at " << temp->data << endl;
            return true;
        }
        visited[temp] = true;
        temp = temp->next;
    }
    return false;
}

Node* FloydsCycleDetection(Node* &head){
    if(head==NULL){
        return NULL;
    }
    Node* slow = head;
    Node* fast = head;
    while(slow!=NULL && fast!=NULL && fast->next!=NULL){
        
        fast = fast->next->next;
        slow = slow->next;

        if(fast==slow){
            cout<<"fast n slow met at : "<<slow->data<<endl;
            return slow;
        }
        
    };
    return NULL;
}
Node* LoopAtPosition(Node* &head){
    if(head==NULL){
        return NULL;
    }
    Node* intersection = FloydsCycleDetection(head);
    Node* slow = head;
    while(slow!=intersection){
        slow = slow->next;
        intersection=intersection->next;
    }
    return slow;
    
}

void RemoveLoop(Node* &head){
    Node* loopPosition = LoopAtPosition(head);
    Node* temp = loopPosition;
    while(temp->next!=loopPosition){
        temp = temp->next;
    }
    temp->next = NULL;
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
int main()
{
    Node *newnode = new Node(50);
    Node *head = newnode;
    Node *tail = newnode;

    HeadInsert(head, 40);
    HeadInsert(head, 30);
    HeadInsert(head, 20);
    HeadInsert(head, 10);
    TailInsert(tail, 60);
    print(head);
    tail->next = head->next; // created cycle in the LL.
    // if (CycleDetect(head))
    // {
    //     cout << "cycle detected." << endl;
    // }
    // else
    // {
    //     cout << "no cycle" << endl;
    // }

    cout<<"Loop detected: "<<FloydsCycleDetection(head)<<endl;
    cout<<"Loop detected at position: "<<LoopAtPosition(head)->data<<endl;
    RemoveLoop(head);
    cout<<"Loop detected: "<<FloydsCycleDetection(head)<<endl;
    print(head);


}