#include <iostream>
#include <fstream>
using namespace std;

int main(){
	
	string line;
	ofstream file("diary.txt" , ios::app);
	
	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	
	cout<< "Type 'Exit' to stop diary entries" << endl;
	
	while(1){
		getline(cin, line);
		
		if(line == "Exit") break;
		file << line<< endl;
	} 
	file.close();	
}
