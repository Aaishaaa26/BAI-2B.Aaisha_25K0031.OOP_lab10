#include <iostream>
#include <fstream>
using namespace std;

int main(){
	string name, msg;
	
	cout<< "Enter Name: ";
	cin >> name;
	cin.ignore();
	cout<< "Enter Message: ";
	getline(cin, msg);
	
	ofstream file("greeting.txt");
	file << "Dear " << name << endl << msg << endl << "Best Regards!";
	file.close();
}
