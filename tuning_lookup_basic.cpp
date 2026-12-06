//chord lookup table creation 1
#include <iostream>
#include <string>

int main(){
    std::string tuning;
    std::cout << "What tuning would you like to find?";
    std::cin >> tuning;

    if (tuning == "dropA" or tuning == "dropa")
    {
        std::cout << "You need to tune to:" << std::endl;
        std::cout << "E string -> A " << std::endl;
        std::cout << "A string -> E" << std::endl;
        std::cout << "D string -> A" << std::endl;
        std::cout << "G string -> D" << std::endl;
        std::cout << "B string -> F#" << std::endl;
        std::cout << "E string -> E" << std::endl;
    }
    else if (tuning == "dropB" or tuning == "dropb")
    {
        std::cout << "You need to tune to:" << std::endl;
        std::cout << "E string -> B " << std::endl;
        std::cout << "A string -> F#" << std::endl;
        std::cout << "D string -> B" << std::endl;
        std::cout << "G string -> E" << std::endl;
        std::cout << "B string -> G#" << std::endl;
        std::cout << "E string -> C#" << std::endl;
    }
    



    std::cout << std::endl;
    std::cout << std::endl;
    return 0;

}