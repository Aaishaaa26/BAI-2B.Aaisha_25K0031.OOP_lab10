#include <iostream>
#include <fstream>
using namespace std;

int main(){
	string filename;
	int offset;
	
	cout << "Enter File Name: ";
	cin >> filename;
	ifstream file(filename, ios::binary);
	if(!file){
        cout << "Error Opening File";
		return 1;
	}
	cout << "Byte Offset: ";
	cin >> offset;
	
	cout << "pointer position before: " << file.tellg() << endl;
	file.seekg(offset, ios::beg);
	cout << "pointer position after: " << file.tellg()	<< endl;
	
	cout << "the next 100 characters: " << endl;
	char characters[101];
	file.read(characters, 100);
	cout << characters << endl;
	file.close();	
}
