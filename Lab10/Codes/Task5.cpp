#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main(){
	ifstream file("story.txt");
	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	
	string line, word;
	
	while(getline(file, line)){
		istringstream iss(line); //breaks the line
		
		while(iss >> word){ //takes 1 word at a time
			cout << word<< endl;
		}
	}
	file.close();
}
