#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main(){
	ifstream file("article.txt");
	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	char ch;
	bool word;

	int countCh=0, countWord=0, countLine=0, countPunc=0; 
	ofstream save("report.txt");
	
	while(file.get(ch)){
		countCh++;
		
		if(ch == '\n') countLine++;
		if(ispunct(ch)) countPunc++;
		if(isspace(ch)){ 
		    word = false; // double spaces possiblee
		} else if(!word){
			word = true;
			countWord++;
		}
	}
	save << "Article Stats" << endl << "Total Characters: " << countCh << endl << "Total Words: " << countWord << endl << "Total Lines: " << countLine<< endl << "Num Of Punctuation Marks: " << countPunc << endl;
	file.close();
	save.close();
}
