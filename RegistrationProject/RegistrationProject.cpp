
// Naidas, Magnus
// S11G

#include <iostream>
#include <iomanip>
#include <string>
#include <windows.h>
using namespace std;

void header(string title, HANDLE h) {
	// title lol
	SetConsoleTextAttribute(h, 6);
	cout << "\n-------------------------------\n";
	SetConsoleTextAttribute(h, 2);
	cout << title;
	SetConsoleTextAttribute(h, 6);
	cout << "\n-------------------------------\n";
}

void iterate(int from, int to, string nkeys[11], string nvalues[11], HANDLE h) {
	// standard incremental for loop that prints nkeys tgt with its nvalues using from and to
	for (int i = from; i < to; i++) {
		SetConsoleTextAttribute(h, 7);
		cout << right << setw(20) << nkeys[i] << " : ";
		SetConsoleTextAttribute(h, 14);
		cout << nvalues[i] << "\n";
	}
}

int main() {
	
	// for color lol
	HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
	
	// defining the keys to be assigned together with
	// user input, that will be defined in the next array
	// defined as values
	
	string keys[11] = {
		"First Name",
		"Last Name",
		"Birthdate (MM-DD-YY)",
		"Gender",
		"Email Address",
		"Phone Number",
		"Department",
		"Program/Level",
		"Academic Year/Term",
		"USERNAME",
		"PASSWORD"
	};
	string values[11];
	
	header("Student Registration Form", h);
	
	// ask questions, save them for printing later
	for (int i = 0; i < 11; i++) {
		SetConsoleTextAttribute(h, 8);
		cout << keys[i] << ":\n";
			SetConsoleTextAttribute(h, 7);
		cin >> values[i];
	}
	
	// laying out the form
	// The iterates are split out so I can put a header
	// in between phone to dept and schoolyear to username
	header("Student Registration Form", h);
	iterate(0, 6, keys, values, h);
	header("Education Information", h);
	iterate(6, 9, keys, values, h);
	header("User Login", h);
	iterate(9, 11, keys, values, h);
	header("You have successfully registered!\nCongrats!", h);

	return 0;
}

