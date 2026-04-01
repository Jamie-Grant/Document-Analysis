//WordFreqPair - Source code .cpp
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "WordFreqPair.h"

using namespace std;

//Adds vector pairs from filestring
void WordCountPair::addVector(string filestring)
{
    for (int i = 0; i < filestring.length(); i++) //For loop from 0 to the length of the file string
    {
        //Checks character i of filestring for any punctuation
        if (chars.find(filestring[i]) != string::npos)
        {
            if (!temp.empty())
            {
                isValid = false;
                for (int j = 0; j < WordCountPair::words.size(); j++)
                {
                    //If statement saying if temp is in vector then add to its count
                    if (WordCountPair::words[j].first == temp)
                    {
                        //Increases word count for the specified vector using index j
                        WordCountPair::words[j].second++;

                        //Marks isValid as true to show that the word exists and doesn't need a new pair
                        isValid = true;
                        temp.clear();
                        totalCount++;
                    }
                }

                if (isValid == false)
                {
                    //Adds temp variable with a value of 1 to the vector as a pair
                    WordCountPair::words.emplace_back(temp, 1);

                    //Clears temp variable and increases total word count
                    temp.clear();
                    totalCount++;
                }
            }
        }
        else
        {
            //Uses temp variable to add each lowercase character to form a word, if the character check was not punctuation
            temp = temp + (char)tolower(filestring[i]);
        }
    }
}

//Getter for returning the total word count
int WordCountPair::getWordCount()
{
    return totalCount;
}

//Displays the vector
void WordCountPair::outputVector()
{
    for (int i = 0; i < WordCountPair::words.size(); i++)
    {
        cout << "\n";
        cout << WordCountPair::words[i].first << ": " << WordCountPair::words[i].second;
    }
}