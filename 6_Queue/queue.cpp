#include<iostream>
using namespace std;
class Queue{
    int *arr;
    int size;
    int qfront;
    int rear;
    public:
    Queue(){
        size = 100;
        arr = new int[size];
        qfront = 0;
        rear = 0;
    }
    void enqueue(int data){
        if(rear == size){
            cout<<"queue is full"<<endl;
        }
        else{
            arr[rear] = data;
            rear++;
        }
    }
    int dequeue(){
        int poped;
        if(rear == qfront){
            cout<<"queue is empty"<<endl;
            return 0;
        }
        else{
            poped = arr[qfront];
            arr[qfront] = -1;
            qfront ++;
            if(qfront==rear){
                qfront = 0;
                rear = 0;
            }
            return poped;
        }
        
    }
    bool empty(){
        if(qfront ==rear){
            return true;
        }
        else return false;
    }
    int front(){
        if(empty()){
            return -1;
        }
        else return arr[qfront];
    }
    void print(){
        for(int i=qfront;i<rear;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

};

int main(){
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.dequeue();
    q.print();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    q.dequeue();
    cout<<q.empty()<<endl;;
    q.dequeue();
    cout<<q.empty()<<endl;;
    cout<<q.front()<<endl;;
    
    

}