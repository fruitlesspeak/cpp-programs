#include <iostream>
#include <cmath>
int main(){
    const int EXPONENT = 2;
    double a;
    double b;
    double c;

    std::cout << "Enter in the 'a' value" << '\n';
    std::cin >> a;

    std::cout << "Enter in the 'b' value" << '\n';
    std::cin >> b;

    c = sqrt(pow(a,EXPONENT) + pow(b,EXPONENT));

    std::cout << "The hypotenuse value is: " << c << '\n';
    
    return 0;
}