#include <iostream>
#include <vector>

// often end typedefs with _t such that they can be identified as one
// typedef std::vector<std::pair<std::string, int>> pairList_t;

//  Often typedef gets replaced with the using keyword as that works better with templates
// typedef std::string text_t;
// typedef int number_t;

using text_t = std::string;
using number_t = int;
int main(){

    // typedef =     reserved keyword used to create an additional name 
    //              (alias) fir abitger data type.
    //              New identifier for an existing type
    //              helps with readability and reduces typos.
    //  Often typedef gets replaced with the using keyword as that works better with templates


    text_t firstName = "Pankaj";
    number_t age = 22;
    std::cout << firstName << '\n';
    std::cout << age << '\n';

    return 0;
}