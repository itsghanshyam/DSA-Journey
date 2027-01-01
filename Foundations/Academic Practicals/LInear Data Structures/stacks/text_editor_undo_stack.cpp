//stack only needs to manage one end that is top 

#include <iostream>
#include <string>
using namespace std;

#define MAX 5

class TextEditor{

    private:
        int top;
        string actions[MAX]; 

    public:

        TextEditor(){

            top = -1;
        }

        bool isFull(){
            return (top == MAX-1);
        }

        bool isEmpty(){
            return (top == -1);
        }

        void push(string action){
            
            if(isFull()){
                cout << "[Stack overflow] The undo history is full cant add more" << endl;
                return;
            }
            top ++;
            actions[top] = action;

            cout << "Added action: "<< action <<" to the undo history" << endl;

        }

        void pop(){
            if (isEmpty()){
                cout << "[Stack underflow] Undo history is empty" << endl;
                return;
            }
            cout << "Undoing action: " << actions[top] << endl;
            top--;
        }

        void displayLastAction(){
            if (isEmpty()){
                cout << "Undo history is empty" << endl;
                return;
            }
            cout << "Last done action: " << actions[top] << endl;
        }

        void seeHistory(){
            if (isEmpty()){
                cout << "NO HISTORY" << endl;
                return;
            }

            for (int i=0;i<=top;i++){
                cout << "Action: " << i+1<< "  "<< actions[i] << endl;
            }
        }


};



int main(){

    TextEditor tx;

    int choice;
    string action;

    do{
        cout << "============Text Editor Undo System============ " << endl;
        cout << "1. Perform action push()" << endl;
        cout << "2. Undo last action pop()" << endl;
        cout << "3. See last action" << endl;
        cout << "4. See actions history" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: " ;
        cin >> choice;

        switch (choice){
            case 1: 
               cout << "Enter action: ";
               cin >> action;
               tx.push(action);
               break;

            case 2:
                cout << "Undoing last action" << endl;
                tx.pop();
                break;

            case 3:
                tx.displayLastAction();
                break;
            case 4: 
                tx.seeHistory();
                break;
            case 5:
                cout << "Exiting Application......" << endl;
                break;
            default:
                cout << "Invalid Input" << endl;
                break;

        }
    }while (choice != 5);

    return 0;

}