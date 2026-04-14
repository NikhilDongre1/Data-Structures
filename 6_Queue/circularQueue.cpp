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
        qfront = rear = -1;
    }
    void enqueue(int data){
        //check if full
        if((qfront==0 && rear ==size-1) || (rear == (qfront-1)%(size-1))){
            cout<<"queue is full"<<endl;
        }
        else if(qfront==-1 ){
            qfront = rear = 0;
            arr[rear] = data;
        }
        else if(qfront==size-1 && qfront!=0){
            rear= 0;
            arr[rear]= data;
        }
        else{
            rear++;
            arr[rear] = data;
        }
    }
    int dequeue(){
        int poped;
        if(  qfront == -1){
            cout<<"queue is empty"<<endl;
            
        }
        else if(rear == qfront){
            qfront= rear = -1;
        }
        else if(qfront== size-1){
            qfront = 0;
        }
        else{
            poped = arr[qfront];
            
            qfront ++;
            
            return poped;
        }
        
    }
    bool empty(){
        if(qfront ==-1 && rear==-1){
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
        for(int i=qfront%(size-1);i<rear;i++){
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