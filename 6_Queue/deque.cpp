#include<iostream>
#include<queue>
using namespace std;

class Deque{
    int size;
    int *arr;
    int front;
    int rear;
    public:
    Deque(){
        size = 10;
        arr = new int[size];
        front=rear=-1;
    }

    void pushFront(int value){
        if((front==0 && rear==size-1) || (rear == (front-1)%(size-1))){
            cout<<"deque is full"<<endl;
        }
        else if(front==0 ){
            front = size-1;
            arr[front] = value;
        }
        else if(front == -1 &&  rear!=size-1){
            front = rear = 0;
            arr[front]  = value;
        }
        else{
            front--;
            arr[front] = value;
        }
    }
    void pushRear(int value){
        // same as circular queue 
        if((front==0 && rear ==size-1) || (rear == (front-1)%(size-1))){
            cout<<"deque is full"<<endl;
        }
        else if(front==-1 ){
            front = rear = 0;
            arr[rear] = value;
        }
        else if(front==size-1 && front!=0){
            rear= 0;
            arr[rear]= value;
        }
        else{
            rear++;
            arr[rear] = value;
        }
    }
    void popFront(){
        if(front==-1){
            cout<<"deque is already empty"<<endl;
        }
        else if(front == size-1){
            front = 0;
        }
        else if(front == rear){
            front = rear = -1;
        }
        else{
            front++;
        }
    }
    void popRear(){
        if(rear==-1){
            cout<<"deque is already empty"<<endl;
        }
        else if(rear ==0){
            rear = size-1;
        }
        else if(rear == front){
            rear = front = -1;
        }
        else {
            rear--;
        }
    }
    void Front(){
        cout<<arr[front]<<endl;
    }
    void Back(){
        cout<<arr[rear]<<endl;
    }
};

int main(){
    // //deque   STL
    // deque<int> q;
    // q.push_front(10);
    // q.push_back(20);
    // q.push_front(0);
    // q.push_back(30);
    // cout<<q.front()<<endl;
    // cout<<q.back()<<endl;

    // q.pop_back();
    // q.pop_front();
    // cout<<q.front()<<endl;
    // cout<<q.back()<<endl;
    


    Deque q;
    q.pushFront(10);
    q.pushRear(20);
    q.pushRear(30);
    q.pushRear(50);
    q.popFront();
    q.Front();
    q.popRear();
    q.Back();

}