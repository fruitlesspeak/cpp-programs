#include <iostream>

int main(){
    int grade = 75;

    if(grade >= 60){
        std::cout << "You pass!" << std::endl;
    }
    else{
        std::cout << "You fail!" << std::endl;        
    }

    // or   

    std::cout << "OTHER WAY" << std::endl;

    (grade >= 60) ? std::cout << "You pass!" << std::endl : std::cout << "You fail!" << std::endl;

    std::cout << "OTHER OTHER WAY" << std::endl;

    std::cout << (grade >=60 ? "You pass!" : "You fail!") << std::endl;

    return 0;
}


// Ternary Operator ?: replacemen to an if/else statement
// condition ? expression1 : expression2