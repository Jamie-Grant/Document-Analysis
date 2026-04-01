//DocSummary - Source Code .cpp
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "DocSummary.h"
#include "WordFreqPair.h"

using namespace std;

//Function for reading and appending each line from a text file to a string.
void DocSummary::analyseDocument()
{
    ifstream file("input.txt");

    if (file.is_open()) //if file is open for each line in file add to sentences string
    {

        while (getline(file, sentences))
        {
            //append sentences values to filestring string
            filestring.append(sentences);
        }

    }
    file.close();

}

//Setter for updating sentence count 
void DocSummary::setSentenceCount()
{
    for (int i = 0; i < filestring.length(); i++)
    {
        //Checks for punctuation to signal that a sentence has been finished
        if (chars.find(filestring[i]) != string::npos)
        {
            numberOfSentences++;
        }
    }
}

//Setter for allocating numberOfWords
void DocSummary::setWordCount(int number)
{  
    numberOfWords = number;
}
void DocSummary::output()
{
    cout << "\n";
    cout << "Number of Words: " << numberOfWords;
    cout << "\n";
    cout << "Number of Sentences: " << numberOfSentences;
    cout << "\n";
}