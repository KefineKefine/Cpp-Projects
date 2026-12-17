// Naidas, S11G
// WRITTEN WORK #4

#include <iostream>
using namespace std;

int main() {
	
	cout << "Adding Positive Numbers\n";
	
	int result;
	
	while (true) {
		
		int n;
		
		cout << "Enter a number: ";
		cin >> n;
		
		if (n < 0) {
			break;
		}
		
		result += n;
		
		cin.clear(); cin.ignore(10000, '\n');
	}
	
	cout << "The sum of all the given positive numbers equates to " << result;
	
}
