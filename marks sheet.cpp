#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int STUDENTS = 3;
const int SUBJECTS = 5;
const int TOTAL_MARKS = 100;

string subjects[SUBJECTS] = {"Phy", "Che", "Bio", "Math", "Eng"};

char getGrade(int marks) {
    if (marks >= 90) return 'A';
    else if (marks >= 80) return 'B';
    else if (marks >= 70) return 'C';
    else if (marks >= 60) return 'D';
    else if (marks >= 50) return 'E';
    else return 'F';
}

string getPassFail(int marks) {
    return (marks >= 50) ? "Passed" : "Failed";
}

int main() {
    string name[STUDENTS];
    int roll[STUDENTS];
    int marks[STUDENTS][SUBJECTS];

    for (int i = 0; i < STUDENTS; i++) {
        cout << "\nEnter Student Name: ";
        cin >> name[i];
        cout << "Enter Roll No: ";
        cin >> roll[i];
        for (int j = 0; j < SUBJECTS; j++) {
            cout << "Enter marks in " << subjects[j] << ": ";
            cin >> marks[i][j];
        }
    }

    cout << "\n\n================ Student Records ================\n";
    for (int i = 0; i < STUDENTS; i++) {
        cout << "Student: " << name[i] << "\nRoll No: " << roll[i] << endl;
        cout << left << setw(10) << "Subject" 
             << setw(10) << "Obtain" 
             << setw(10) << "Total" 
             << setw(10) << "%age" 
             << setw(15) << "Pass/Fail" 
             << setw(10) << "Grade" << endl;

        for (int j = 0; j < SUBJECTS; j++) {
            int obtain = marks[i][j];
            int per = (obtain * 100) / TOTAL_MARKS;
            cout << left << setw(10) << subjects[j]
                 << setw(10) << obtain
                 << setw(10) << TOTAL_MARKS
                 << setw(10) << per
                 << setw(15) << getPassFail(obtain)
                 << setw(10) << getGrade(obtain) 
                 << endl;
        }
        cout << "-------------------------------------------------\n\n";
    }

    return 0;
}
