#include <iostream>
#include <string>
using namespace std;

#define MAX 5

struct Customer{
    int customerID;
    string transactionType;

};

class BankQueue{
private:
    Customer line[MAX]; //Array of struct objects/elements 
    int front;
    int rear;
    int nextID; //autoincrement

public:
    BankQueue(){
        front = -1;
        rear = -1;
        nextID = 101;   //another code has count = 0
    }

    bool isFull(){
        return ((rear+1)%MAX == front);
    }

    bool isEmpty(){
        return (front == -1);
    }

    void enqueue(string type){

        if (isFull()){
            cout << "queue overflow cant add customer" << endl;
            return;
        }
        if (isEmpty()){
            front = 0;
            rear = 0;
        }
        else{
            rear = (rear+1)%MAX;
        }

        
        line[rear].customerID = nextID;
        line[rear].transactionType = type;

        cout << "Added Customer with ID  " << nextID << " to the Queue | Transaction type:  " << type << endl;
        
        nextID++;
    }

    void dequeue(){
        if(isEmpty()){
            cout << "QUeue Underflow: The queue is already empty" << endl;
            return;
        }

        cout << "Served CustomerID: " << line[front].customerID << "Transaction: " << line[front].transactionType << endl;

        if (front == rear){
            front = -1;
            rear = -1;
        }
        else {
            front = (front+1)%MAX;
        }


    }

    void display(){
        if(isEmpty()){
            cout << "The queue is currently empty" << endl;
            return;
        }

        int i = front;
        while (true){
        cout << "Customer ID: " << line[i].customerID << " Transaction: " << line[i].transactionType << endl;
        if (i == rear){
            break;
        }
        i = (i+1)%MAX;
        }

    }
};



int main(){
    BankQueue counter;
    int choice;
    string type;

    do{
        cout << "========Bank Customer Management System==========" << endl;
        cout << "1. Add customer (Enqueue)" << endl;
        cout << "2. Serve customer (Dequeue)" << endl;
        cout << "3. Display Customer in queue" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice){
            case 1:
                cout << "Enter transaction type: Deposit/Withdrawal/KYC" << endl;
                cin >> type;
                counter.enqueue(type);
                break;
            case 2:
                counter.dequeue();
                break;
            case 3:
                counter.display();
                break;
            case 4:
                cout << "Exiting Application...." << endl;
                break;
            default:
                cout << "Invalid Choice" << endl;
                break;

        } 
    }while (choice != 4);
    return 0;
}