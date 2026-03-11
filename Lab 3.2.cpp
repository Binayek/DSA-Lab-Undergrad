#include <iostream>
#define MAX 100
using namespace std;

char stack[MAX];
int top = -1;

void push(char c) {
    if (top < MAX - 1) {
        top++;
        stack[top] = c;
    }
}
char pop() {
    if (top >= 0) {
        return stack[top--];
    }
    return '\0';

char peek() {
    if (top >= 0) 
	return stack[top];
    return '\0';
}

int isEmpty() {
    return top == -1;
}

int prec(char c) {
    if (c == '^')
        return 3;
    else if (c == '/' || c == '*')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return -1;
}

string infixToPostfix(string exp) {
    string res;

    for (int i = 0; i < exp.length(); i++) {
        char c = exp[i];

        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))
            res += c;

        else if (c == '(')
            push('(');

        
        else if (c == ')') {
            while (peek() != '(') {
                res += peek();
                pop();
            }
            pop(); 
        }

        else {
            while (!isEmpty() && prec(c) <= prec(peek())) {
                res += peek();
                pop();
            }
            push(c);
        }
    }

    while (!isEmpty()) {
        res += peek();
        pop();
    }

    return res;
}

int main() {
    string exp;
    cout<<"enter a expression"<<endl;
    cin>>exp;
    cout << infixToPostfix(exp);
    return 0;
}
