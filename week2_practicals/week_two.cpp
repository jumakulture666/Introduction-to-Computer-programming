#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <math.h>


using namespace std;

int main(){
	// VAR DECLARATIONS

	string studentName;
	string course;

	vector<string> testLabels = {
		"Test Score 1",
		"Test Score 2",
		"Test Score 3",
	};

	vector<int> scores(testLabels.size());

	int totalScore = 0;
	double average;
	double percentage;

	const int MAX_SCORE = 100;

	//==========================
	// GET INPUT
	//==========================

	cout<<"=================================================" << endl;
	cout<< " WELCOME TO THE STUDENT SCORE CALCULATOR" << endl;
	cout<<"=================================================" << endl;

	cout<< "Enter student's name: ";
	getline(cin, studentName);

	cout<< "Enter course (BBIT/BCS/DCS): ";
	getline(cin, course);

	for (int i = 0; i< scores.size(); i++) {
		cout<< "Enter " << testLabels[i] << " (out of" << MAX_SCORE << ") : ";
		cin>>scores[i];
		totalScore += scores[i];

	}

	//=========================
	//CALCULATIONS
	//========================
	average = totalScore / (double)scores.size();
	percentage = round((average / MAX_SCORE) * 100);

	//=================================
	//DETERMINE GRADE
	//=================================
	char grade;
	switch (static_cast<int> (percentage) / 10){
		
		case 10:
		case 9:
		case 8:
			grade = 'A';
			break;
		case 7:
			grade = 'B';
			break;
		case 6:
			grade = 'C';
			break;
		case 5:
			grade = 'D';
			break;
		case 4:
			grade = 'E';
			break;
		default:
			grade = 'F';
			break;
	}
	//=========================
	//DISPLAY REPORT CARD
	//========================

	cout<< fixed << setprecision(2);

	cout<< endl;
	cout<< "=========================================================" << endl;
	cout<< "REPORT CARD" << endl;
	cout<< "=========================================================" << endl;
	cout<< "Name: " << studentName << endl;
	cout<< "Course: " << course << endl;
	cout<< "---------------------------------------------------------" << endl;

	for (int i = 0; i < scores.size(); i++) {
		cout << testLabels[i] << ": " << scores[i] << " / " << MAX_SCORE << endl;
	}

	cout<< "-------------------------------------------------------" << endl;
	cout<< "Total Score: " << totalScore << endl;
	cout<< "Average: " << average << endl;
	cout<< "Percentage: " << percentage << "%" << endl;
	cout<< "Grade: " << grade << endl;
	cout<< "=======================================================" << endl;

	return 0;
}