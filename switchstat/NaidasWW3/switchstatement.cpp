// WW3
// Naidas, Magnus - S12G

#include <iostream>
#include <windows.h>
using namespace std;

int c = 10000;
int i = -1;

HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
void color(int idx = 7) { SetConsoleTextAttribute(h, idx); }

void displayMenu() {
	cout << "\nNaidas Best Bank - ''We're just better like that''\n";
	color(8); cout << "1 - View Balance\n2 - Deposit Money\n3 - Withdraw Money\n4 - Exit\n"; color();
	cout << "Input CMD: "; cin >> i; cout << "\n";
}

void viewBalance() { color(3); cout << "View Balance\n"; color(); cout << "P" << c << "\n"; }

void depositMoney() {
	color(3); cout << "Deposit Money\nAmount:"; color();
	
	int d; cin >> d; c = max(c+d, c);
	
	cout << "Deposited. P" << c << " is now your total balance\n";
}

void withdrawMoney() {
	color(3); cout << "Withdraw Money\nAmount:"; color();
	
	int v; cin >> v;
	if (c < v) {
		cout << "Invalid amount\n";
	} else {
		c -= v; cout << "Withdrawn. P" << c << " is now your total balance\n";
	}
}

void exitProgram() { cout << "Goodbye!\n"; i = -2; }

int main() {
	while (i != -2) {
		displayMenu();
		if (i == -1) { continue; }
		switch (i) {
			case 1: viewBalance(); break;
			case 2: depositMoney(); break;
			case 3: withdrawMoney(); break;
			case 4: exitProgram(); break;
			default:cout << "Invalid CMD.\n"; break;
		}
	}
	return 0;
}
	
