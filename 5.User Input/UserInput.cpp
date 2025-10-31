#include <iostream>

int main() {
    std::string name;

    std::cout << "What's your name?: ";
    // cin stops reading it if the input has any whitespaces with it.
    // so instead we'll use the get line function
    // std::cin >> name;
    std::getline(std::cin, name);

    int age;
    std::cout << "What's your age?: ";
    std::cin >> age;

    std::cout << "Hello " << name << "!\n";
    std::cout << "You are " << age << " years old!";
    return 0;
}

// if we have cin followed by getline, our first cin input has a new line character input buffer, this is wack.
// to fix this we can do the following

// std::getline(std::cin >> std::ws, name)