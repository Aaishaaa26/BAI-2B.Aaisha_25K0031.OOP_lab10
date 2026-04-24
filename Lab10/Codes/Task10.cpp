#include <iostream>
#include <fstream>
using namespace std;

int main(){
	string msg;
	ofstream file("backup_log.txt", ios::app);
	if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }
    while(1){
    	cout << "Enter Log Message (Type 'Exit' To Stop): ";
    	getline(cin, msg);
    	if(msg == "Exit") break;
    	file << msg << endl;
    	cout<< "current file size (bytes): " << file.tellp() << endl;
	}
	file.close();
}
