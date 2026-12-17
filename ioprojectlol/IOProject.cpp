#include <iostream>
#include <windows.h>
using namespace std;



int main() {
	
	// full name, strand, section, school
	string a[4];
	
	cout << "Type your full name:\n";
	cin >> a[0];
	cout << "Type your strand:\n";
	cin >> a[1];
	cout << "Type your section:\n";
	cin >> a[2];
	cout << "Type your school:\n";
	cin >> a[3];
	
	cout << "\n";
	
	for (int i = 0; i < 4; i++) {
		cout << a[i] << "\n";
	}
	
	return 0;
}

