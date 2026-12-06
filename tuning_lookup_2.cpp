//chord lookup table creation 1
#include <iostream>
#include <string>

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

void printTunings(tuning tuningNamePH)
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


    tuning dropCTuning;
    dropCTuning.tuningName = "dropC";
    dropCTuning.stringLowE = "C";
    dropCTuning.stringA = "G";
    dropCTuning.stringD = "C";
    dropCTuning.stringG = "F";
    dropCTuning.stringB = "A";
    dropCTuning.stringHighE = "D";

    tuning dropBTuning;
    dropBTuning.tuningName = "dropB";
    dropBTuning.stringLowE = "B";
    dropBTuning.stringA = "F#";
    dropBTuning.stringD = "B";
    dropBTuning.stringG = "E";
    dropBTuning.stringB = "G#";
    dropBTuning.stringHighE = "C#";

    tuning dropATuning;
    dropATuning.tuningName = "dropA";
    dropATuning.stringLowE = "A";
    dropATuning.stringA = "E";
    dropATuning.stringD = "A";
    dropATuning.stringG = "D";
    dropATuning.stringB = "F#";
    dropATuning.stringHighE = "E";



    while(!endProgram){

        std::cout << "What tuning would you like to find?";
        std::cin >> currentTuning;

        if(currentTuning == "end")
        {
            endProgram = true;
        }
        else if (currentTuning == "dropA" or currentTuning == "dropa")
        {
            printTunings(dropATuning);
        }
        else if (currentTuning == "dropB" or currentTuning == "dropb")
        {
            printTunings(dropBTuning);
        }
        else if (currentTuning == dropCTuning.tuningName or currentTuning == "dropc"){
            printTunings(dropCTuning);
        }
    }

    



    std::cout << std::endl;
    std::cout << std::endl;
    return 0;

}