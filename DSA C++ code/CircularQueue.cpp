#include <iostream>
using namespace std;

class CircularQueue
{
    int front,rear , queuesize , maxcapacity;
    int *arr;

public:
    CircularQueue(int size)
    {
        maxcapacity = size;
        arr = new int(maxcapacity);
        front = 0;
        rear = -1;
        queuesize = 0;
    }
    void push( int value)
    {
        if(queuesize == maxcapacity){
            cout<<"Queue is full";
            return;
        }
        rear = (rear +1) % maxcapacity;
        arr[rear] = value;
        queuesize++;
    }

    void pop()
    {
        if(empty()){
            cout<<"Queue is empty";
            return;
        }
        front = (front+1) % maxcapacity;
        queuesize--;
    }

    int frontoperation()
    {
        if(empty()){
            cout<<"Queue is empty";
            return -1;
        }
        return arr[front];
    }
    bool empty()
    {
        return queuesize == 0;
    }
};

int main()
{
    int size , val;
    cout<<"enter size: ";
    cin >>size;

    CircularQueue cq(size);
    
    for(int i=0;i<size;i++){
        cout<<"ENter : ";
        cin>> val;
        cq.push(val);
    }
    return 0;
}