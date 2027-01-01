#include <iostream>
#include <string>

using namespace std;

#define MAX 100

class Stack{

    private:
    int top;
    char stack[MAX];

    public:
    Stack(){
        top = -1;
    }

    bool isEmpty(){
        return (top == -1);
    }

    bool isFull(){
        return (top == MAX -1);
    }

    void push(char c){
        if (isFull()){
            cout << "[Stack Overflow] Cant add more" << endl;
            return;
        }

        stack[++top] = c;
    }

    char pop(){
        if (isEmpty()){
            cout << "Reached end"<< endl;
            return '\0';
        }

        return stack[top--];

    }

    char peek(){
        return stack[top];
    }
};


bool isMatching(char open,char close){
    return (open == '{' && close == '}') ||
    (open == '[' && close == ']') ||
    (open == '(' && close == ')');
}

bool isBalancedExpression(const string &expr){
    Stack stack;

    for(int i = 0; i<expr.length();i++){
        char ch = expr[i];

        if (ch == '{' || ch == '[' || ch == '('){
            stack.push(ch);

        }
        else if (ch == '}' || ch == ']' || ch == ')'){
            if (stack.isEmpty()){
                return false;
            }
            char top = stack.pop();
            if (!isMatching(top , ch)){
            return false;
            }
        }

    

    }
    return (stack.isEmpty());
}


int main(){

    string expression;

    cout << "==============Parenthesis checker================" << endl;
    cout << "Enter expression" << endl;
    getline(cin, expression);

    if (isBalancedExpression(expression)){
        cout << "It is a balanced expression" << endl;
    }
    else{
        cout << "Unbalanced expression" << endl;
    }
    return 0;
}