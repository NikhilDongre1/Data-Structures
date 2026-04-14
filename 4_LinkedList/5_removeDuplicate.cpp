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

Node* RemoveDuplicateSorted(Node* &head){
    if(head==NULL){
        return NULL;
    }
    Node* curr = head;
    while(curr!=NULL){
        if((curr->next!=NULL) && curr->data==curr->next->data){
            Node* nextnode= curr->next->next;
            delete curr->next;
            curr->next = nextnode;
        }
        else{
        curr=curr->next;
        }
    } 
    return head;
}

//  3 approaches
// 1) take first node and compare with rest of them {while( while())} , O(n^2), S- O(1)
// 2) sort and then use sorted remove duplicate approach. T-  O(nlogn), S- O(1)
// 3) using mapping and start  , T - O(n), S - O(n).

Node* RemoveDuplicateUnsorted(Node* &head){   //not working...
    if(head=NULL){
        return NULL;
    }
    map<Node*,bool> visited;
     Node* curr = head;
     Node* prev = head;
     while(curr!=NULL){
        if(visited[curr]==false){

        visited[curr] =true;
        }
        else{
            prev->next = curr->next;
            delete curr;
        }
        prev=curr;
        curr=curr->next;
     }
}

int main()
{
    Node *newnode = new Node(50);
    Node *head = newnode;
    Node *tail = newnode;

    HeadInsert(head, 40);
    HeadInsert(head, 30);
    HeadInsert(head, 20);
    HeadInsert(head, 20);
    HeadInsert(head, 10);
    TailInsert(tail, 60);
   
    print(head);
    // RemoveDuplicateSorted(head);
    // print(head);
    RemoveDuplicateUnsorted(head);
    print(head);


}