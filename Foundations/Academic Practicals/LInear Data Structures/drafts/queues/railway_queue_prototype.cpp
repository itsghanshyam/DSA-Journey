#include <iostream>
using namespace std;
#define MAX 10

class RailwayQueue{
    private:
    int front;
    int rear;
    int queue[MAX];
    public:
    RailwayQueue(){
        front = -1;
        rear = -1;
    }
    bool isEmpty(){
        return(front == -1);
    }

    bool isFull(){
        return (rear == MAX-1);
    }
    void enqueue(int passengerid){
        if (isEmpty()){
            front = 0;
        }
        if (isFull()){
            cout << "Queue OVerflow" << endl;
            return;
        }
        rear++;
        queue[rear] = passengerid;
    }

    void dequeue(){
        if(isEmpty()){
            cout << "Queue Underflow" << endl;
            return;
        }
        cout << "Serving passenger" << endl;
        if (front == rear){
            front = -1;
            rear = -1;
        }
        else{
            front++;
        }
    }

    void display(){
        for (int i=front;i<=rear;i++){
            cout << i << ": " << queue[i];

        }


    }


};

int main(){
    // do{
    //     cout << 
    // }while();
    return 0;
}