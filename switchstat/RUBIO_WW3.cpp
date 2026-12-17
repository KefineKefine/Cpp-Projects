// WW2
// RUBIO, BRENT S12G

#include <iostream>
#include <windows.h>
using namespace std;

int money = 10000;
int selected = 0;

HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);

void option1() {
	SetConsoleTextAttribute(h, 3); cout << "View Balance\n";
	SetConsoleTextAttribute(h, 7); cout << "P" << money << "\n";
}

void option2() {
	SetConsoleTextAttribute(h, 3);
	cout << "Deposit Money\nAmount:";
	SetConsoleTextAttribute(h, 7);
	int d;
	cin >> d;
	money += d;
	cout << "P" << money << " new balance\n";
}

void option3() {
	SetConsoleTextAttribute(h, 3);
	cout << "Withdraw Money\nAmount:";
	SetConsoleTextAttribute(h, 7);

	int v; cin >> v;
	if (money < v) {
		cout << "Invalid amount\n";
	} else {
		money -= v; cout << "Withdrawn. P" << money << " is now your total balance\n";
	}
}

void option4() {
	cout << "Goodbye!\n"; selected = -1;
}

int main() {
	while (selected != -1) {
		cout << "\nBank Bros: Big Bank, Big Money\n";
		SetConsoleTextAttribute(h, 8); cout << "1 - View Balance\n2 - Deposit Money\n3 - Withdraw Money\n4 - Exit\n"; SetConsoleTextAttribute(h, 7);
		cout << "Input CMD: "; cin >> selected; cout << "\n";
		if (selected == 0) { continue; }
		switch (selected) {
			case 1:
				option1();
				break;
			case 2:
				option2();
				break;
			case 3:
				option3();
				break;
			case 4:
				option4();
				break;
			default:cout << "Invalid CMD.\n"; break;
		}
	}
	return 0;
}
	
