// Naidas, Magnus
// S12G

#include <iostream>
using namespace std;

const int num_count = 3;

int add(int a[num_count]) {
	int res = 0;
	cout << "The summation of the provided numbers are as follows,\n";
	for (int x = 0; x < num_count; x++) {
		cout << a[x] << " added onto " << res << " is " << res + a[x] << "\n";
		res += a[x];
	}
	cout << "So finally, the summation of all the numbers is " << res << "\n";
	return res;
}

int main() {
	int nums[num_count];
	int res;
	for (int x = 0; x < num_count; x++) { cout << "Input a number: "; cin >> nums[x]; }
	res = add(nums);
	
	cout << "For modularity, this statement has been printed from the main function, Summation: " << res << "\nHehehe";
	
	return 0;
}
	
