#include <iostream>
#include <string>
using namespace std;

#define MAX 10

class PrinterQueue{
    private:
    string doc[MAX];
    int prio[MAX];
    int size;

    public:
    PrinterQueue(){
        size = 0;
    }

    void enqueue(string name,int p){
        if(size == MAX){
            cout << "Queue Overflow" << endl;
            return;
        }

        doc[size] = name;
        prio[size] = p;
        size++;
        cout << "Job added to queue" <<endl;
    }

    void dequeue(){
        if (size == 0){
            cout << "The is empty" << endl;
            return;
        }
        int high_prio = 0;
        for (int i=0; i<= size; i++){
           if (prio[i] > prio[high_prio]){
            high_prio = i;
           }
        }
        cout << "Printing: " << doc[high_prio] << " Priority: " << prio[high_prio] << endl;

        for (int i = high_prio ;i<size-1;i++ ){
            doc[i] = doc[i+1];
            prio[i] = prio[i+1];
        }
        size--;

    }

    void display(){
        for (int i=0; i<size; i++){
            cout << "Document name: " << doc[i] << " Priority: " << prio[i] << endl;

        }


    }

};

int main(){
    PrinterQueue p;
    int choice,prio;
    string name;

    do{
        cout << "1. Add Job" << endl;
        cout << "2. Perform Print" << endl;
        cout << "3. Display Jobs" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: " ;

        cin >> choice;
        cin.ignore();

        switch(choice){
            case 1:
            cout << "Enter doc name: ";
            getline(cin,name);
            cout << "Enter priority: : ";
            cin>>prio;
            cin.ignore();
            p.enqueue(name,prio);
            break;
            case 2:
            p.dequeue();
            break;
            case 3:
            p.display();
            break;
            case 4:
            cout << "Exiting Application....";
            break;
            default:
            cout << "Invalid choice! Enter 1-4";
            break;
        }
    }while(choice!=4);
    return 0;

}
