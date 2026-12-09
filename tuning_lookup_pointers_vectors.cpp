// chord lookup table creation 1
#include <iostream>
#include <string>
#include <vector>

struct Tuning
{
    std::string tuningName;
    std::string notes[6]; // lowest string first
};

Tuning *findTuning(std::vector<Tuning> &tunings, const std::string &tuningName) 
//The const is used to indicate that we don't want to modify the vector. The & is used to pass the string by reference, so that we don't make a copy of the string, which would be inefficient.
{
    for (Tuning &tuning : tunings) //for all tunings in the vector, check if the tuning name matches the input tuning name
    {
        if (tuning.tuningName == tuningName)
        {
            return &tuning; // returns pointer to the found tuning
        }
    }
    return nullptr; //returns nullptr if no tuning is found
}

int main()
{

    Tuning standardTuning{"standard tuning", {"E", "A", "D", "G", "B", "E"}};

    Tuning dropCTuning{"drop c tuning", {"C", "G", "C", "F", "A", "D"}};

    Tuning dropBTuning{"drop b tuning", {"B", "F#", "B", "E", "G#", "C#"}};

    std::vector<Tuning> tunings;

    tunings.push_back(standardTuning);
    tunings.push_back(dropCTuning);
    tunings.push_back(dropBTuning);

    std::cout << "What tuning would you like to find? ";
    std::string tuningNameToFind;
    std::cin >> tuningNameToFind;

    Tuning *foundTuning = findTuning(tunings, tuningNameToFind);

    for (int i = 0; i < 6; i++)
    {
        std::cout << foundTuning->notes[i] << std::endl;
    }
    return 0;
}