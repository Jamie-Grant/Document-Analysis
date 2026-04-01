#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "DocSummary.h"
#include "WordFreqPair.h"

using namespace std;

int main()
{
	DocSummary myDoc;
	WordCountPair myCount;
	myDoc.analyseDocument();
	myDoc.setSentenceCount();
	myCount.addVector(myDoc.filestring);
	myCount.outputVector();
	myDoc.setWordCount(myCount.getWordCount());
	myDoc.output();
}