//WordFreqPair - Header file .h
#pragma once

using namespace std;

class WordCountPair {
private:
	vector<pair<string, int>> words;
	int totalCount = 0;
	string temp;
	bool isValid;
	string chars = ".!,? ";
public:
	void addVector(string filestring);
	int getWordCount();
	void outputVector();
};