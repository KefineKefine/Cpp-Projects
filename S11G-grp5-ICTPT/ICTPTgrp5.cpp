
// Naidas, Addatu, Rubio, Elbeitam, DeLuna
// S11G

#include <iostream>
#include <windows.h>
using namespace std;

// Below is the list of products sold by the vending machine
// And the other functions

int main() {
	
	// initialize h for handling text color
	HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
	
	// Defining the product names and
	// prices respectively in an array. 
	// The first letter stands for the size 
	int array_size = 10;
	string product_names[array_size] = {
		"S Lays Chips Original Flavor",
		"L Gatorade Energy Drink Blue Bolt",
		"S M&M’s Milk Chocolate",
		"L Coca Cola Can",
		"L Lemon Sprite Can",
		"M Mineral Spring Bottled Water",
		"M Rainbow Lick",
		"L Dr. Pepper Can",
		"S Cheeto’s Original Flavor",
		"M KitKat Chocolate Bar"
	};
	int product_prices[array_size] = {
		58,
		69,
		50,
		70,
		70,
		40,
		80,
		59,
		60,
		40,
	};
	
	// created an int that takes in an integer user input
	int input_int;
	
	// The purpose of this while loop is that when a user
	// based error occurs, it repeats the vending machine
	// process from the start.
	while (true) {
		
		// this code displays the products and
		// their respective prices according to
		// their index in the defined arrays above.
		
		SetConsoleTextAttribute (h,10);
		cout << "\n\nS11G Group 5's Vending Machine\n\n";
		SetConsoleTextAttribute (h,8);
		cout << "(ID) Products : Price\n\n";
		SetConsoleTextAttribute (h,7);
		
		for (int i = 0; i < array_size; i++) {
			cout << "(" << i+1 << ") " << product_names[i] << " : P" << product_prices[i] << "\n";
		}
		
		SetConsoleTextAttribute (h,8);
		cout << "(" << array_size + 1 << ") Terminate Program\n\n";
		
		// request input from the user and store it for comparison
		SetConsoleTextAttribute (h,7);
		cin >> input_int;
		
		// shift the (1 to 10) range of the input_int into (0 to 9)
		// for the computer to understand the range better
		input_int -= 1;
		
		// compares the stored player input
		if (input_int == array_size) {
			// if the user entered "11", it terminates the program.
			// Instead of returning 0 here, we can execute some
			// general exiting code at the end of main.
			break;
		}
		
		// check if the input is a number that makes
		// sense for the vending machine. Invalidates
		// negative numbers and numbers beyond 11.
		if (input_int >= 0 && input_int < array_size) {
			
			// store the selected item as "item_idx"
			int item_idx = input_int;
			
			// set the color of everything to white, until I decide
			// to change it with the user based error messages.
			SetConsoleTextAttribute (h,7);
			cout << "\nPlease provide the quantity of " << product_names[item_idx] << " you want to purchase.\n";
			
			// take in an integer input again
			cin >> input_int;
			
			// Checks if input is positive
			if (input_int > 0) {
				
				// Stores the selected # as “quantity”
				int quantity = input_int;
				// Stores the payment price
				int to_pay_price = product_prices[item_idx] * quantity;
				
				// Provides the client with the total price
				cout << "\nGreat! That will be P" << to_pay_price << ". Proceed with entering your payment amount.\nP";
				// Input for entering payment
				cin >> input_int;
				
				// Payment counter variable that counts the money spent
				int payment_counter = input_int;
				
				// Verifies the payment sufficiency
				// Asks client if they wish to revoke their
				// payment.
				while (payment_counter < to_pay_price) {
					int compensation;
					SetConsoleTextAttribute (h,4);
					cout << "\nInsufficient price. Your order requires P" << to_pay_price - payment_counter << " more. Abort order (enter 0) or add onto the payment?\n";
					SetConsoleTextAttribute (h,7);
					cout << "P";
					cin >> compensation;
					payment_counter += compensation;
					if (compensation == 0) {
						// exit code
						return 0;
					}
				}
				
				// Provides the client with their order
				cout << "\nHere's your order of " << quantity << " " << product_names[item_idx];
				
				// plural or singular grammar stuff for the order message
				if (quantity > 1) {
					cout << "s\n";
				} else {
					cout << "\n";
				}
				
				// return change, if any
				if (payment_counter > to_pay_price) {
					cout << "Your change: P" << payment_counter - to_pay_price << "\n";
				}
				
				// end the loop
				break;
				
			} else { // user based error message
				SetConsoleTextAttribute (h,4);
				cout << "\nError: Quantity must be valid!";
			}
			
		} else { // user based error message
			SetConsoleTextAttribute (h,4);
			cout << "\nError: Input must be valid!";
		}
		
	}
	
	// goodbye message before termination
	// aka the aforementioned general exiting code
	SetConsoleTextAttribute (h,10);
	cout << "\nThank you for using S11G Group 5's Vending Machine!\n";
	SetConsoleTextAttribute (h,8);
	return 0;
	
}


