#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

class Student {
public:
    string name;
    int roll;
    string branch;
    float cgpa;
};

vector<Student> students;

void saveToFile() {

    ofstream file("students.txt");

    for (int i = 0; i < students.size(); i++) {

        file << students[i].name << endl;
        file << students[i].roll << endl;
        file << students[i].branch << endl;
        file << students[i].cgpa << endl;
    }

    file.close();
}

void loadFromFile() {

    ifstream file("students.txt");

    Student s;

    while (file >> s.name >> s.roll >> s.branch >> s.cgpa) {
        students.push_back(s);
    }

    file.close();
}

void addStudent() {

    Student s;

    cout << "\nEnter Name: ";
    cin >> s.name;

    cout << "Enter Roll Number: ";
    cin >> s.roll;

    cout << "Enter Branch: ";
    cin >> s.branch;

    cout << "Enter CGPA: ";
    cin >> s.cgpa;

for (int i = 0; i < students.size(); i++) {

    if (students[i].roll == s.roll) {

        cout << "\nRoll Number Already Exists!\n";
        return;
    }
}
    students.push_back(s);

    saveToFile();

    cout << "\nStudent Added Successfully!\n";
}

void displayStudents() {

    if (students.empty()) {

        cout << "\nNo Students Found!\n";
        return;
    }

    cout << "\n===== Student Records =====\n";
cout << "Total Students: " << students.size() << endl;
    for (int i = 0; i < students.size(); i++) {

       cout << "\n------------------------\n";
       cout << "Student " << i + 1 << endl;
       cout << "------------------------\n";

        cout << "Name: " << students[i].name << endl;
        cout << "Roll Number: " << students[i].roll << endl;
        cout << "Branch: " << students[i].branch << endl;
        cout << "CGPA: " << students[i].cgpa << endl;
    }
}

void searchStudent() {

    int rollNumber;
    bool found = false;

    cout << "\nEnter Roll Number to Search: ";
    cin >> rollNumber;

    for (int i = 0; i < students.size(); i++) {

        if (students[i].roll == rollNumber) {

            cout << "\nStudent Found!\n";

            cout << "Name: " << students[i].name << endl;
            cout << "Roll Number: " << students[i].roll << endl;
            cout << "Branch: " << students[i].branch << endl;
            cout << "CGPA: " << students[i].cgpa << endl;

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nStudent Not Found!\n";
    }
}

void deleteStudent() {

    int rollNumber;
    bool found = false;

    cout << "\nEnter Roll Number to Delete: ";
    cin >> rollNumber;

    for (int i = 0; i < students.size(); i++) {

        if (students[i].roll == rollNumber) {

            students.erase(students.begin() + i);

            saveToFile();

            cout << "\nStudent Deleted Successfully!\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nStudent Not Found!\n";
    }
}

void updateStudent() {

    int rollNumber;
    bool found = false;

    cout << "\nEnter Roll Number to Update: ";
    cin >> rollNumber;

    for (int i = 0; i < students.size(); i++) {

        if (students[i].roll == rollNumber) {

            cout << "\nEnter New Name: ";
            cin >> students[i].name;

            cout << "Enter New Branch: ";
            cin >> students[i].branch;

            cout << "Enter New CGPA: ";
            cin >> students[i].cgpa;

            saveToFile();

            cout << "\nStudent Updated Successfully!\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nStudent Not Found!\n";
    }
}
bool login() {

    string username;
    string password;

    cout << "===== Login System =====\n";

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    if (username == "pavani" && password == "reddy") {

        cout << "\nLogin Successful!\n";
        return true;
    }
 if (username == "sohit" && password == "sangi") {

        cout << "\nLogin Successful!\n";
        return true;
    }
    else {

        cout << "\nInvalid Username or Password!\n";
        return false;
    }
}
void sortStudentsByCGPA() {

    for (int i = 0; i < students.size(); i++) {

        for (int j = i + 1; j < students.size(); j++) {

            if (students[i].cgpa < students[j].cgpa) {

                swap(students[i], students[j]);
            }
        }
    }

    cout << "\nStudents Sorted By CGPA!\n";
}
void generateReportCard() {

    int rollNumber;
    bool found = false;

    cout << "\nEnter Roll Number: ";
    cin >> rollNumber;

    for (int i = 0; i < students.size(); i++) {

        if (students[i].roll == rollNumber) {

            cout << "\n===== REPORT CARD =====\n";

            cout << "Name: " << students[i].name << endl;
            cout << "Roll Number: " << students[i].roll << endl;
            cout << "Branch: " << students[i].branch << endl;
            cout << "CGPA: " << students[i].cgpa << endl;

            if (students[i].cgpa >= 9) {
                cout << "Performance: Excellent\n";
            }

            else if (students[i].cgpa >= 8) {
                cout << "Performance: Very Good\n";
            }

            else if (students[i].cgpa >= 7) {
                cout << "Performance: Good\n";
            }

            else {
                cout << "Performance: Needs Improvement\n";
            }

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nStudent Not Found!\n";
    }
}
int main() {

    loadFromFile();
if (!login()) {
    return 0;
}
    int choice;

    while (true) {

        cout << "\n===== Student Management System =====\n";

        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Update Student\n";
        cout << "6. Sort Students By CGPA\n";
        cout << "7. Generate Report Card\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            addStudent();
        }

        else if (choice == 2) {
            displayStudents();
        }

        else if (choice == 3) {
            searchStudent();
        }

        else if (choice == 4) {
            deleteStudent();
        }

        else if (choice == 5) {
            updateStudent();
        }

       else if (choice == 6) {
    sortStudentsByCGPA();
}

else if (choice == 7) {
    generateReportCard();
}

else if (choice == 8) {
    cout << "\nExiting Program...\n";
    break;
}
        else {
            cout << "\nInvalid Choice!\n";
        }
    }

    return 0;
}