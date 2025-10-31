#include <iostream>

int main(){
    char op;
    double num1;
    double num2;
    double result;

    std::cout << "********** CALCULATOR **********" << '\n';

    std::cout << "Select an operator (+ - * /): "; 
    std::cin >> op;

    std::cout << '\n' << "Enter #1: ";
    std::cin >> num1;

    std::cout << '\n' << "Enter #2: ";
    std::cin >> num2;

    switch (op)
    {
    case '+':
        result = (double)num1 + num2;
        std::cout << "The result is: " << result << '\n';
        break;
    case '-':
        result = (double)num1 - num2;
        std::cout << "The result is: " << result << '\n';
        break;
    case '*':
        result = (double)num1 * num2;
        std::cout << "The result is: " << result << '\n';
        break;
    case '/':
        result = (double)num1 / num2;
        std::cout << "The result is: " << result << '\n';
        break;
    default:
        std::cout << "The operator was not valid\n";
        break;
    }

    std::cout << "********** CALCULATOR **********" << '\n';



    
}