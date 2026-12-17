// Naidas, Magnus
// S11G

#include <iostream>
#include <windows.h>
#include <iomanip>
#include <string>
using namespace std;

void print_header(string fname, int set, HANDLE h) {
	SetConsoleTextAttribute (h,9);
	cout << setw(40) << "================================\n\n";
	cout << setw(set) << fname + "\n\n";
	cout << setw(40) << "================================\n\n";
}

void print_elements(string dict_keys[], string dict_values[], int size, HANDLE h) {
	for (int i = 0; i < size; i++) {
		SetConsoleTextAttribute (h,7);
		cout << setw(20) << dict_keys[i] << " : " ;
		SetConsoleTextAttribute (h,10);
		cout << dict_values[i] << "\n"; 
	}
}

int main() {
	string student_keys[9] = {"Student ID", "Name", "Age", "Gender", "Grade Level", "Strand", "School Name", "Address", "Email"};
	string mother_keys[3] = {"Mother's Name", "Contact #", "Email Address"};
	string father_keys[3] = {"Father's Name", "Contact #", "Email Address"};
	
	string student_values[9] = {"2012100003", "Magnus Sealtiel A. Naidas", "17", "Male", "Grade 11", "STEM-ENG", "San Beda College Alabang", "28A L. Jaena St., Sinagtala, BF  Homes, Paranaque", "u23rn6m3@gmail.com"};
	string mother_values[3] = {"Charm Naidas", "0998-971-4502", "charmnaidas@icloud.com"};
	string father_values[3] = {"Gerard Naidas", "0918-837-3920", "gerardnaidas@icloud.com"};
	
	HANDLE h = GetStdHandle (STD_OUTPUT_HANDLE);
	
	print_header("STUDENT PROFILE", 31, h);
	
	print_elements(student_keys, student_values, 9, h);
	
	cout << "\n";
	
	print_header("Parents' Contact Information", 38, h);

	print_elements(mother_keys, mother_values, 3, h);
	
	SetConsoleTextAttribute (h,1);
	cout << "\n";
	
	print_elements(father_keys, father_values, 3, h);
	
	SetConsoleTextAttribute (h,15);
	return 0;
}

