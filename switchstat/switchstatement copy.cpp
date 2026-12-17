// WW2
// RUBIO, BRENT S12G

#include <iostream>
#include <windows.h>
using namespace std;

int money = 10000;
int selected = 0;

HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);



int main() {
	while (selected != -1) {
		cout << "\nBank Bros: Big Bank, Big Money\n";
		SetConsoleTextAttribute(h, 8); cout << "1 - View Balance\n2 - Deposit Money\n3 - Withdraw Money\n4 - Exit\n"; SetConsoleTextAttribute(h, 7);
		cout << "Input CMD: "; cin >> selected; cout << "\n";
		if (selected == 0) { continue; }
		switch (selected) {
			case 1:
				SetConsoleTextAttribute(h, 3); cout << "View Balance\n";
				SetConsoleTextAttribute(h, 7); cout << "P" << money << "\n";
				break;
			case 2:
				SetConsoleTextAttribute(h, 3);
				cout << "Deposit Money\nAmount:";
				SetConsoleTextAttribute(h, 7);
				int d;
				cin >> d;
				money += d;
				cout << "P" << money << " new balance\n";
				break;
			case 3:
				SetConsoleTextAttribute(h, 3);
				cout << "Withdraw Money\nAmount:";
				SetConsoleTextAttribute(h, 7);

				int v; cin >> v;
				if (money < v) {
					cout << "Invalid amount\n";
				} else {
					money -= v; cout << "Withdrawn. P" << money << " is now your total balance\n";
				}
				break;
			case 4:
				cout << "Goodbye!\n"; selected = -1;
				break;
			default:cout << "Invalid CMD.\n"; break;
		}
	}
	return 0;
}
	
