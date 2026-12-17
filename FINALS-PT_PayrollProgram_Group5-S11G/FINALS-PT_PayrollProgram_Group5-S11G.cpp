//GROUP #5 - NAIDAS, ADDATU, RUBIO, ELBEITAM, DE LUNA
//FINAL TERM PT: Payroll Computation Program

#include <iostream>
#include <windows.h>
using namespace std;

HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE); // define the handle for color manipulation

void color(int idx = 7) { // QoL for simplifying color coding
	// What this basically does is the exact same thing as
	// SetConsoleTextAttribute for changing the console text color,
	// but it's name is shortened so it's easier to execute per line.
	// By default, color(); will change the text color to default white
	SetConsoleTextAttribute(h, idx);
}

void separator(int n = 5) { // QoL for printing out a seperator of length "n"
	// this utilizes a for-loop 
	string a; for (int i = 0; i < n; i++) { a += "="; }
	cout << "\n" << a << "\n";
}

void err_msg(string n) { // QoL for print out a message in red
	color(4); cout << n << "\n";
}

void recin() { // QoL for clearing cin
	cin.clear(); cin.ignore(10000, '\n');
}

string name_format(const string& s) {
    string a;
    bool cap = true;
    bool jump = true;

    for (char c : s) { // for each character in the snake_case
        if (c == '_') {
        	// if the current character is an underscore then
        	// check if the "jump" variable is true so that
        	// the final result adds a comma for the last name
            if (jump) { a += ", "; jump = false; }
            
            // if not, just replace the underscore with a normal space 
            else { a += " "; }
            
            // also, whatever case, capitalize the next character
            cap = true;
        } else { 
        	// handling capitalization and adding characters
        	// to the final string output
            if (cap) { a += toupper(c); cap = false; }
            else { a += tolower(c); }
        }
    } 
	
    return a;
}

class Employee { // QoL employee profile class
	public:
		// Behold the three holy grails for the computation
		// name, hours_worked, and hourly_rate
		string name;
		long hours_worked;
		long hourly_rate; 
		
		// calculate gross pay
		long gross_pay() {
			long a = hours_worked * hourly_rate;
			if (is_overtime()) { a += (hours_worked - 40) * (hourly_rate * 0.25); }
			return a;
		}
		
		// calculate the tax rate,
		// choosing between either
		// n = 0 ; tax percentage (example: 25%)
		// n = 1 ; tax constant (example: P2500)
		long double tax_rate(int n = 0) {
			// representing the calculated gross_pay() as a variable "a"
			long a = gross_pay();
			
			// defining the tax percentage (tr1) and tax constant (tr2)
			long double tr1, tr2;
			
			// the decimals have a lowercase "L" after it to define the
			// number as a "long double". This helps with computational
			// accuracy for big numbers
			
			// this if else ladder checks if the gross_pay() is less
			// than or equal to a certain threshold, and if it fits into
			// one, it applies the appropriate tax percentage and extra
			// tax constant which is used to calculate the new_pay()
			if (a <= 20833) { tr1 = 0.0l; tr2 = 0.0l; }
			else if (a <= 33333) { tr1 = 0.20l; tr2 = 0.0l; }
			else if (a <= 66666) { tr1 = 0.25l; tr2 = 2500.0l; }
			else if (a <= 166666) { tr1 = 0.30l; tr2 = 10833.0l; }
			else if (a <= 666666) { tr1 = 0.32l; tr2 = 40833.0l; }
			else { tr1 = 0.35l; tr2 = 200833.0l; }
			
			if (n == 0) { return tr1; }
			else { return tr2; }
			
			// long double gave me such a headache...
			// but it works now. Previously using any data type that was
			// below the size of long double always gave me a tax percentage
			// of 0%. 
		}
		
		// the function that calculates the tax deduction
		long double tax() { return ( gross_pay() * tax_rate(0) ) + tax_rate(1); }
		
		// the function that calculates the net pay
		long net_pay() { return gross_pay() - tax(); } 
		
		// a function that checks if the hours_worked value
		// is more than 40 cause this comparison is checked
		// more than once
		bool is_overtime() { return hours_worked > 40; }
		
		// display_profile prints out the employee profile, displaying:
		// 1.) Employee Name
		// 2.) Hours Worked
		// 3.) Hourly Rate
		// 4.) Overtime Hours Worked (if any)
		// 5.) Overtime Hourly Rate (if overtime)
		// 6.) Gross Pay
		// 7.) Tax Rate
		// 8.) Tax Deduction
		// 9.) Net Pay
		
		void display_profile() {
			
			// header of the employee profile
			color(1); separator(16); color(11); // separator
			cout << "EMPLOYEE PROFILE\n";
			color(10); cout << name;
			color(1); separator(35); color(3); // separator
			
			// calculating the tax rate beforehand
			long double tr1 = tax_rate(0); // percentage
			long double tr2 = tax_rate(1); // constant
			
			// display the hours worked and hourly rate
			cout << "Hours Worked          :   ";
			if (is_overtime()) { cout << 40 << "\n"; } else { cout << hours_worked << "\n"; }
			cout << "Hourly Rate           : P " << hourly_rate;
			
			// if is_overtime(), display the overtime hours worked and overtime hourly rate
			if (is_overtime()) {
				cout << "\nOvertime Hours Worked :   " << hours_worked - 40 << "\n";
				cout << "Overtime Hourly Rate  : P " << hourly_rate * 0.25 << "\n"; // OTs are entitled 25% of the std hourly rate
			}
			
			// display the gross pay and tax rate
			color(1); separator(22); color(3); // separator
			cout << "Gross Pay             : P " << gross_pay() << "\n";
			cout << "Tax Rate              :   " << tr1 * 100.0l << "%\n"; // tr1 is multiplied by 100 because tr1 is in decimal form
			
			// if there's a constant tax that's required to be added on top of the tax percentage, then display it too
			if (tr2 > 0.0) { cout << "                        + P" << tr2; }
			
			// display the tax deduction and net pay
			color(1); separator(22); color(3); // separator
			cout << "Tax Deduction         : P " << tax() << "\n";
			cout << "Net Pay               : P " << net_pay();
			color(1); separator(35); color(3); // separator
			
		}
		
};


// main() is the actual process, because everything
// earlier were equations for computation
int main() {
	
	cout << "\n\n"; // giving some header spacing lol
	
	int ec; // define the employee count
	
	// display the bank name header
	color(11); cout << "Red Lions Metropolitan Bank\n";
	cout << '"' << "Bank of the Bedan Heart" << '"' <<"\n\n";
	color(8); cout << "Payroll Computation Program\n";
	
	while (true) { // employee count error handling
		
		// this part asks for entering the number of employees
		color(); cout << "\nEnter Number of Employees: ";
		
		// this part reads the user-input and stores it in the employee count
		color(11); cin >> ec;
		
		// this part validates if the employee count is greater than zero
		if (ec > 0) { break; }
		
		// If the employee count is invalid, the rest of the code inside
		// this while-loop is executed. If the employee count is valid,
		// it skips the rest of the while-loop code.
		
		// it displays an error in red
		err_msg("Invalid Input Entered!");
		
		// clears the user-input and prepares it for a new input,
		// before looping to the beginning of the while-loop
		recin();
	}
	
	// create a list of employees called "eps" and setting its size
	// to be whatever the employee count is
	Employee eps[ec];
	
	// this for-loop creates a temporary variable called "i"
	// that iterates from zero to the value of the employee count
	// minus one.
	for (int i = 0; i < ec; i++) {
		
		// this variable creates an employee profile accessable as "e"
		Employee e;
		
		while (true) { // employee name error handling
			// this works similarly to the employee count error handling
		
			color(); cout << "\nEnter Employee Number " << i + 1 << "'s Full Name [lastname_firstname]: ";
			
			// stores the user-input in the employee's name
			recin();
			color(11); cin >> e.name;
			
			// this line of code turns the "lastname_firstname" text into "Lastname, Firstname"
			e.name = name_format(e.name);
			
			// create a boolean variable in which is "okay" by default,
			// but if it's modified, then the error handling
			// starts over again
			bool ok = true;
			
			// This for-loop checks every existing employee profile and
			// sees if there already exists an employee with the same name
			// that was inputted. If it detects a duplicate, the "okay"
			// variable is set to false or "not okay"
			for (int x = 0; x < ec; x++) {
				if (eps[x].name == e.name) { ok = false; break; }
			}
			
			// this line of code determines whether the employee name
			// is valid, influenced by the "okay" variable
			if (ok) { break; }
			
			// if the "okay" variable is "not okay",
			// display the error message and repeat the
			// while-loop
			err_msg("Employee Already Exists");
		}
		
		while (true) { // employee hours worked handling
			// works very similarly to the previous 2 error handling while-loops
			// and makes sure the input is more than zero
			
			color(); cout << "\nEnter " << e.name << "'s Hours Worked: ";
		
			recin();
			color(11); cin >> e.hours_worked;
			
			if (e.hours_worked > 0) { break; }
			
			err_msg("Invalid Input Entered!");
			
		}
		
		while (true) { // employee hourly rate handling
			// works very similarly to the previous 3 error handling while-loops
			// and makes sure the input is more than zero 
			
			color(); cout << "\nEnter " << e.name << "'s Hourly Rate: ";
		
			recin();
			color(11); cin >> e.hourly_rate;
			
			if (e.hourly_rate > 0) { break; }
			
			err_msg("Invalid Input Entered!");
			
		}
		
		// add the employee profile to the employee profile list
		// so it can be accessed by the employee name error handling
		// and the payroll summary
		eps[i] = e;
	}
	
	// this for-loop is what conducts the payroll summary, and displays
	// each employee profile that was stored earlier using the eps[i] = e;
	// line of code
	for (int i = 0; i < ec; i++) { eps[i].display_profile(); }
	
	// end of process
	color(8); // color the exit code gray
	return 0;
}
