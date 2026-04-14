#include<iostream>
#include<queue>
using namespace std;


//pre
//post
//indorder
// level order traversal

class node{
    public:
    int data;
    node* left;
    node* right;

    node(int d){
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

node* buildTree(node* root){
   
    int data;
    cin>>data;
     root = new node(data);
    if(data==-1){
        return NULL;
    }
    cout<<"enter data in the left of "<<data<<endl;
    root->left = buildTree(root->left);
    cout<<"enter data in the right of "<<data<<endl;
    root->right = buildTree(root->right);

    return root;
}

void levelOrderTraversal(node* root){
    queue<node*> q;
    // // traversal without visualization, linear representation
    // q.push(root);
    // while(!q.empty()){
    //     node* temp = q.front();
    //     cout<<temp->data<<" ";
    //     q.pop();

    //     if(temp->left){
    //         q.push(temp->left);
    //     }
    //     if(temp->right){
    //         q.push(temp->right);
    //     }
    // }




    // // traversal with visualization

    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        node* temp = q.front();
       
        q.pop();
        if(temp==NULL){
            cout<<endl;

            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
             cout<<temp->data<<" ";
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }
    }
}


void preorder(node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(node* root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void postorder(node* root){
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}


int main(){
    node* root = NULL;

    //tree creation
    root = buildTree(root);

    // 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1
    levelOrderTraversal(root);
    cout<<"preorder traversal: ";
    preorder(root);
    cout<<endl;
    cout<<"inorder traversal: ";
    inorder(root);
    cout<<endl;
    cout<<"postorder traversal: ";
    postorder(root);
    

    return 0;

}