//DocSummary - Header file .h
#pragma once

using namespace std;

class DocSummary {
public:
	int numberOfWords;
	int numberOfSentences = 0;
	string filestring;
	string sentences;
	string chars = ".!?";
public:
	void analyseDocument();
	void setSentenceCount();
	void setWordCount(int number);
	void output();

};