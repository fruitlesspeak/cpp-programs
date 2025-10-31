#include <iostream>

namespace first{
    int x = 1;
}

namespace second{
    int x = 2;
}

int main() {

    // Namespaces = provides a solution for preventing  name conflicts
    //              in large projects. Each enity needs a unique name
    //              A namespance allows for identically named entities
    //              as long as the namespaces are different.

    // Without specifically stating the namespace, we will display the local version of the entity
    // Unless stated "using namespace xyz;"
    // using std::string also good way to cut down stuff
    int x = 0;
    
    std::cout << first::x << std::endl; 

    return 0;
}