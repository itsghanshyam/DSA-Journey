//for queue we use class reservation

#include <iostream>
using namespace std;


#define MAX 5

class Queue{
private:
    int waitinglist[MAX];
    int front;
    int rear;

public:
    Queue(){
        front = -1;
        rear = -1;
    }

    //check if full
    bool isfull(){
        return (rear == MAX -1);
    }

    bool isempty(){
        return (front == -1);
    }

    void enqueue(int passenger){
        if (isfull()){
            cout << "Queue Overflow" << endl;
            return;
        }

        if (isempty()){
            front = 0;
        }

        rear++;
        waitinglist[rear] = passenger;
        cout << "Passenget: " << passenger << " added to waiting list at position: " << rear +1 <<endl;
        return;
    }


    void dequeue(){
        if(isempty()){
            cout << "Queue Underflow no passenger in waiting list";
            return;
        }
        int servedpassenger = waitinglist[front];
        cout << "Passenger: " << servedpassenger << "is served." << endl;
        if (front == rear){
            front = 1;
            rear = -1;
        }
        else{
            front++;

        }
    }

    void display(){
        if(isempty()){
            cout << "the queue is empty";
            return;
        }
        for(int i = front; i<=rear;i++){
            cout << i+1 << " " << waitinglist[i] << endl;

        }
    }

};


int main(){
    Queue q1;
    int passenger, choice;
    do  {    cout << "===============Reservation counter===============" << endl;
        cout << "1. add passenger enqueue" << endl;
        cout << "2. serve  passenger dequeue" << endl;
        cout << "3.display queue" << endl;
        cout << "4. exit" << endl;
        cout << " Enter your choice: ";
        cin >> choice;

        switch (choice){
            case 1: 
            cout << "Enter passenger no.: ";
            cin >> passenger;
            q1.enqueue(passenger);
            break;
            case 2: 
            q1.dequeue();
            break;
            case 3:
            q1.display();
            break;
            case 4:
            cout << "Exiting counter..." << endl;
            break;

            default:
            cout << "invalid choice!";
        }} while (choice != 5);
    return 0;
}
