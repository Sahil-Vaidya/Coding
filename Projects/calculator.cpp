#include<iostream>
using namespace std;

int main(){
    int a, b;
    char op;
    cout << "Enter the first number: ";
    cin >> a;

    cout << "Enter the second number: ";
    cin >> b;

    cout << "Enter the operation you want : ";
    cin >> op;

    switch (op)
    {
        case '+':cout << "Addition : " << (a + b) << endl;
        break;

        case '-':cout << "Subtraction : " << (a - b) << endl;
        break;

        case '*':cout << "Multiplication : " << (a * b) << endl;
        break;

        case '/':cout << "Division : " << (a / b) << endl;
        break;

        case '%':cout << "Modulus : " << (a % b) << endl;
        break;

        default:cout << "Invalid operation!" << endl;
        break;
    }
    return 0;
}
