#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main(){
	char ch;
	int countUp = 0;
	
	ifstream file("secret.txt");
	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	
	while(file.get(ch)){
		if(isupper(ch)){
			countUp++;
		}
	}
	file.close();
	
	cout << "count of uppercase letters representing signals: " << countUp;
}
