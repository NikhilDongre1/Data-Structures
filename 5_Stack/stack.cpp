#include <iostream>
#include <stack>
using namespace std;

// Approach
class Stack{
public :
    int *arr;
    int top;
    int size;
    Stack(int size){
        this->size = size;
        arr = new int[size];
        top = -1;
    }

    void push(int element){
        if(size-top>1){
            top++;
            arr[top] = element;
        }
        else{
            cout<<"stack overflow"<<endl;
        }
    }
    void pop(){
        if(top>=0){
            top--;
        }
        else{
            cout<<"stack underflow"<<endl;
        }
    }

    int peek(){
        if(top>=0){
            return arr[top];
        }
        else{
            cout<<"stack is empty"<<endl;
            return -1;
        }
    }
    bool isEmpty(){
        if(top==-1){
            return true;
        }
        else{
            return false;
        }
    }
};

int main()
{
    // stack<int> newStack;      //STL implementation
    // newStack.push(6);
    // newStack.push(5);
    // newStack.push(4);
    // newStack.push(3);
    // newStack.push(2);
    // newStack.push(1);
    // newStack.push(0);
    // newStack.pop();
    // cout<<"is empty ? "<<newStack.empty()<<endl;
    // cout<<"top: "<<newStack.top()<<endl;
    // while(!newStack.empty()){
    //     cout<<newStack.top()<<" ";
    //     newStack.pop();
    // }

    Stack st(5);
    st.push(100);
    st.push(75);
    st.push(50);
    st.push(25);
    st.push(0);
    st.pop();
    cout<<"top: "<<st.peek()<<endl;
    st.pop();
    cout<<"top: "<<st.peek()<<endl;
    st.pop();
    cout<<"top: "<<st.peek()<<endl;
    st.pop();
    cout<<"top: "<<st.peek()<<endl;
    st.pop();
    cout<<"top: "<<st.peek()<<endl;
    cout<<"is empty? "<<st.isEmpty()<<endl;
}
