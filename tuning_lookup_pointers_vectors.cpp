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

Tuning *renameTuning(std::vector<Tuning> &tunings, const std::string &oldName, const std::string &newName)
{

    for(Tuning &tuning : tunings)
    {
        if(tuning.tuningName == oldName)
        {
            tuning.tuningName = newName;
            return &tuning;
        }
    }
    return nullptr;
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

    bool endProgram = false;
    while (!endProgram)
    {
        std::cout << "What tuning would you like to find? Enter 'rename tuning' to rename a tuning , or enter 'exit' to quit the program." << std::endl;
        std::string userInput;
        std::getline(std::cin, userInput);

        if (userInput == "exit")
        {
            return 0;
        }
        else if (userInput == "rename tuning")
        {
            std::cout << "Enter the name of the tuning you want to rename: ";
            std::string oldName;
            std::getline(std::cin, oldName);
            std::cout << "Enter the new name: ";
            std::string newName;
            std::getline(std::cin, newName);
            Tuning *renamedTuning = renameTuning(tunings, oldName, newName);
            if (renamedTuning == nullptr)
            {
                std::cout << "Tuning not found." << std::endl;
            }
            else if (renamedTuning != nullptr)
            {
                std::cout << "Tuning renamed to: " << renamedTuning->tuningName << std::endl;
            }
        }
        else
        {
            Tuning *foundTuning = findTuning(tunings, userInput);

            if (foundTuning == nullptr)
            {
                std::cout << "Tuning not found." << std::endl;
            }
            else if (foundTuning != nullptr)
            {
                for (int i = 0; i < 6; i++)
                {
                    std::cout << foundTuning->notes[i] << std::endl;
                }
            }
        }


    }
    return 0;
}