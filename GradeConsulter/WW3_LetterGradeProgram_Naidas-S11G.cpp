// Naidas, S11G
// WRITTEN WORK 3

#include <iostream>
#include <windows.h>
using namespace std;

int main() {
	
	string subjects[10] = {
		"ICT for Professional Tracks",
		"Academic Reading and Writing",
		"Pananaliksik",
		"Statistics and Probability",
		"Basic Calculus",
		"Personal Development",
		"Disaster Readiness and Risk Reduction",
		"General Chemistry",
		"Physical Education and Health",
		"Theology",
	};
	
	int subject_grades[10] = {0,0,0,0,0,0,0,0,0,0};
	
	for (int i = 0; i < 10; i++) {
		cout << "Input final grade transmitted for the subject " << subjects[i] << "\n";
		cin >> subject_grades[i];
		cout << "\n\n";
	}
	
	float final_average = 0.0;
	for (int i = 0; i < 10; i++) {
		final_average += subject_grades[i];
	}
	final_average /= 10;
	
	cout << "\n\nStudent Report Card\n\n";
	
	cout << "Name: Magnus Sealtiel A. Naidas\n";
	cout << "Section: 11G";
	cout << "2nd Semester\n";
	cout << "SY: 2025-2026\n\n";
	
	for (int i = 0; i < 10; i++) {
		cout << subject_grades[i] << " : " << subjects[i];
		cout << "\n";
	}
	
	cout << "\nComputed Final Average\n" << final_average << "\nFinal Letter Grade\n";
	
	string lg = "F";
		
	if (final_average >= 98) {
		lg = "A+";
	} else if (final_average >= 95) {
		lg = "A";
	} else if (final_average >= 92) {
		lg = "A-";
	} else if (final_average >= 89) {
		lg = "B+";
	} else if (final_average >= 86) {
		lg = "B";
	} else if (final_average >= 83) {
		lg = "B-";
	} else if (final_average >= 80) {
		lg = "C+";
	} else if (final_average >= 77) {
		lg = "C";
	} else if (final_average >= 75) {
		lg = "C-";
	} 
	
	cout << lg;
	
	return 0;
	
}
