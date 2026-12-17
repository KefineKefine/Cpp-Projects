#include <iostream>
#include <windows.h>
#include <vector>
using namespace std;

// defining a product class which will store data
// of a product such as the product name, description,
// quantity left in stock, and price -Mag

// the class also contains functions that manage
// its data such as disdesc and deshelf -Mag

class Product {
	
	// data in the public section can be accessed
	// from outside the class, and since nothing
	// will be hidden/privated from this c++ file,
	// everything's public so far. -Mag
	
	public:
		string name = "ProdA"; // product name with a placeholder name
		string desc = "ProdB"; // product description w a placeholder desc
		int quantity = 20; // standard quantity
		int price = 1; // placeholder price
		
		// display product description in a raw format,
		// to be formatted later in another function for
		// style like borders or whatever lmao -Mag
		void disdesc() {
			cout << desc << "\n";
		}
		
		// deshelf a certain amount of said product, with a min value of 0,
		// cause we don't do debt in this joint yo -Mag
		void deshelf(int amount) {
			quantity = quantity - amount;
			if (quantity < 0) {
				quantity = 0;
			}
		}
		
};

// so I'm used to dynamic arrays, and since the standard
// bracket arrays don't support dynamic handling, I went
// with vectors. This is just so I can define products faster
// compared to creating a new product class every instance

vector<Product> init_products() {
	vector<Product> product_list;
	
	vector<string> names = {
		"Chocolate",
		"Ice Cream",
		"Candy"
	};
	string descs[names.size()] = {
		"A flavorful treat.",
		"A cold delight.",
		"A succulent sweet."
	};
	int quantities[names.size()] = {
		20,
		12,
		44
	};
	int prices[names.size()] = {
		100,
		200,
		50
	};
	
	for (int i = 0; i < names.size(); i++) {
		Product a;
		a.name = names.at(i);
		a.desc = descs[i];
		a.quantity = quantities[i];
		a.price = prices[i];
		product_list.push_back(a);
	};
	
	return product_list;
}

void home_page(HANDLE h) {
	SetConsoleTextAttribute (h,10);
	cout << "Cash Register\n";
	
	for (int i = 0; i < 3; i++) {
		
	}
}

int main() {
	
	
	// initialize the thing for handling color
	HANDLE h = GetStdHandle (STD_OUTPUT_HANDLE);
	
	// set the program running status and an int input cache
	bool running = true;
	int input_int;
	
	vector<Product> products = init_products();
	
	// set up a while loop, passing in the program run variable to simulate 
	// an infinite program loop until "running" decides to be terminated
	while (running) {
		
		// display home page, defined as a function before main
		//home_page(h);
		
		// take in an instruction
		cin >> input_int;
		
		
		switch (input_int) {
			case 0:
				running = false;
				break;
			case 1:
				cout << "ok\n";
				break;
				
		}
		
	}
	
	
	return 0;
}
