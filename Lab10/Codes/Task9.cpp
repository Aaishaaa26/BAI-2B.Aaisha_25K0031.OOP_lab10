#include <iostream>
#include <fstream>
using namespace std;

int main(){
	string word;
	fstream file("draft.txt", ios::in | ios::out);
	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	while(file>> word){
		if(word == "teh"){
			streampos pos = file.tellg();
			file.seekp(pos-3);
			file << "the";
			break;
		}
	}
	file.close();
}
