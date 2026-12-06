//chord lookup table creation 1
#include <iostream>
#include <string>

void printTunings(tuningNamePH);
{
    std::cout << "You need to tune to:" << std::endl;
    std::cout << "E string -> " << tuningNamePH.stringLowE << std::endl;
    std::cout << "A string -> " << tuningNamePH.stringA << std::endl;
    std::cout << "D string -> " << tuningNamePH.stringD << std::endl;
    std::cout << "G string -> " << tuningNamePH.stringG << std::endl;
    std::cout << "B string -> " << tuningNamePH.stringB << std::endl;
    std::cout << "E string -> " << tuningNamePH.stringHighE << std::endl;
}

int main(){
    bool endProgram = false;
    std::string currentTuning;
    struct tuning
    {
        std::string tuningName;
        std::string stringLowE;
        std::string stringA;
        std::string stringD;
        std::string stringG;
        std::string stringB;
        std::string stringHighE;
    };

    tuning dropCTuning;
    dropCTuning.tuningName = "dropC";
    dropCTuning.stringLowE = "C";
    dropCTuning.stringA = "G";
    dropCTuning.stringD = "C";
    dropCTuning.stringG = "F";
    dropCTuning.stringB = "A";
    dropCTuning.stringHighE = "D";

    tuning dropBTuning;
    dropCTuning.tuningName = "dropB";
    dropCTuning.stringLowE = "B";
    dropCTuning.stringA = "F#";
    dropCTuning.stringD = "B";
    dropCTuning.stringG = "E";
    dropCTuning.stringB = "G#";
    dropCTuning.stringHighE = "C#";

    tuning dropATuning;
    dropCTuning.tuningName = "dropA";
    dropCTuning.stringLowE = "A";
    dropCTuning.stringA = "E";
    dropCTuning.stringD = "A";
    dropCTuning.stringG = "D";
    dropCTuning.stringB = "F#";
    dropCTuning.stringHighE = "E";



    while(endProgram = false){

        std::cout << "What tuning would you like to find?";
        std::cin >> currentTuning;

        if(currentTuning == "end")
        {
            endProgram = true;
        }
        else if (currentTuning == "dropA" or currentTuning == "dropa")
        {

        }
        else if (currentTuning == "dropB" or currentTuning == "dropb")
        {

        }
        else if (currentTuning == dropCTuning.tuningName or currentTuning == "dropc"){
            const tuning& tuningNamePH = "dropCTuning";
            printTunings(tuningNamePH);
        }
    }

    



    std::cout << std::endl;
    std::cout << std::endl;
    return 0;

}