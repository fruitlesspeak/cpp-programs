#include <iostream>

int main() {
    //  type conversion = conversion a value of one data type to another 
    //                  Implicit = automatic
    //                  Explicit = Precede value with a new data type (int) 

    double x = (int) 3.14; // converting 3.14 into an int, and then storing it into a double

    std::cout << x << '\n';


    char y = 100;

    std::cout << y << '\n'; // here we implicity cast it into an ascii char

    // std::cout << (char) 100;

    int correct = 8;
    int total = 10;

    double score = correct/(double)total * 100;

    std::cout << score  << "%"<< std::endl;

    return 0;
}