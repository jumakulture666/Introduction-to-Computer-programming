#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {

    vector<string> questions ={
        "What is your name: "
        "What course are you studying: BBIT/BCS/DCS"
        "What's your hobby: "
        "Why are you studying this course: "
        "What are your expecations: "
        "What is your definition of a programming language: "
    };

    vector<string> labels ={
        "Name "
        "Course "
        "Hobby "
        "Reason for studying this course "
        "Expectations"
        "Definition of a programming language "
    };

    vector<string> answers(questions.size());

    cout<< "===========================================" << endl;
    cout<< " WELCOME TO OUR FIRST C++ PROGRAM " << endl;
    cout<< "===========================================" << endl;

    for (int i = 0; i < questions.size(); i++) {
        cout << (i + 1) << ". " << questions[i];
        getline(cin, answers[i]);
    }

    cout<< "===========================================" << endl;
    cout<< " YOUR ANSWERS ARE: " << endl;
    cout<< "===========================================" << endl;

    for (int i = 0; i < answers.size(); i++) {
        cout << labels[i] << ": " << answers[i] << endl;
    }

    cout<< "===========================================" << endl;
    cout<< "THANK YOU FOR PARTICIPATING!" << endl;
    cout<< "===========================================" << endl;

    return 0;

}

   