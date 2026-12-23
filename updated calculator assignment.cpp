#include <iostream>
using namespace std;
 
int main() {
    double total = 0, term, num;
 
    cout << "Enter an expression: ";
 
    if (!(cin >> term)) {
        cout << "Invalid expression." << endl;
        return 0;
    }
 
    while (cin.peek() != '\n' && !cin.eof()) {
        char op = cin.get();
 
        if (op == ' ') continue;
 
        if (!(cin >> num) || (op != '+' && op != '-' && op != '*' && op != '/')) {
            cout << "Invalid expression." << endl;
            return 0;
        }
 
        if (op == '/' && num == 0) {
            cout << "Cannot divide by zero." << endl;
            return 0;
        }
 
        if (op == '*') term *= num;
        else if (op == '/') term /= num;
        else {
            total += term;
 
            if (op == '+') term = num;
            else term = -num;
        }
    }
 
    cout << "Answer: " << total + term << endl;
 
    return 0;
}