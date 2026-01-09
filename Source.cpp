#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
	vector<string> todo; // add dinamic array

	todo.push_back("Do homework");
	todo.push_back("Go for a walk");
	todo.push_back("Washing teeth");

	cout << "Dairy of doing today:\n ";
	for (int i = 0; i < todo.size(); i++) {
		cout << i + 1 << ". " << todo[i] << endl;
	}
	cout << "Now doing today: " << todo.size() << endl;

	todo.push_back("Reading");

	cout << "Now dairy of doing today:\n ";
	for (int i = 0; i < todo.size(); i++) {
		cout << i + 1 << ". " << todo[i] << endl;
	}
	cout << "Now doing today: " << todo.size() << endl;

}

