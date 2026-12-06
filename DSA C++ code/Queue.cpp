 #include <iostream>
// #include <queue>  this importing or the whole node and queue class both will be same
using namespace std ; 

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

class Queue
{
    Node *front;
    Node *rear;

public:
    Queue()
    {
        front = rear = nullptr;
    }

    void push(int val)
    {
        Node *newnode = new Node(val);
        if (empty())
        {
            front = rear = newnode;
        }
        else{
            rear->next = newnode;
            rear = newnode;
        }
    }

    void pop()
    {
        if(empty()){
            cout<<"empty queue";
            return ;
        }
        Node* temp = front;
        cout<< front->data;
        front =front->next;

        if(front == nullptr){
            rear = nullptr;
        }
        delete temp;
        
    }

    int frontoperation(){
        if(empty()){
            cout<<"empty queue";
            return -1;
        }
        return front->data;
    }

    bool empty()
    {
        return front == nullptr;
    }
    void printing(){
        Node* current = front;
        while(current != nullptr){
            cout << current->data <<" ";
            current = current->next;
        }
        cout<<"None";
    }
};

int main()
{
   //queue<int>q ; if using queue using import
    Queue q;
    int size , value ;
    cout<<"enter size: ";
    cin >> size;

    for(int i=0;i<size;i++){
        cout<<"Enter : ";
        cin>> value;
        q.push(value);

    }
    q.printing();

    return 0;
} 

/*#include <iostream>
#include <deque> 
//double ended queue
using namespace std;

int main(){
    deque<int> dq;

    dq.push_back(1);
    dq.push_back(2);

    dq.push_front(4);
    cout<<dq.front();
    
    dq.pop_back();
    dq.pop_front();
    return 0;
}*/