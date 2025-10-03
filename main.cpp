#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <iomanip>
#include <algorithm>
#include <limits>

using namespace std;

struct Student {
    int rollNo;
    string name;
    string course;
    int marks;
    string email;
    string phone;
    int year;
    int age;
    string gender;
};

// Global vector for all students
vector<Student> students;

// Load students from file
void loadStudents() {
    ifstream fin("students.txt");
    string line;
    students.clear();

    while (getline(fin, line)) {
        stringstream ss(line);
        string token;
        Student s;

        getline(ss, token, ','); s.rollNo = stoi(token);
        getline(ss, s.name, ',');
        getline(ss, s.course, ',');
        getline(ss, token, ','); s.marks = stoi(token);
        getline(ss, s.email, ',');
        getline(ss, s.phone, ',');
        getline(ss, token, ','); s.year = stoi(token);
        getline(ss, token, ','); s.age = stoi(token);
        getline(ss, s.gender, ',');

        students.push_back(s);
    }
    fin.close();
}

// Save students back to file
void saveStudents() {
    ofstream fout("students.txt");
    for (auto &s : students) {
        fout << s.rollNo << "," << s.name << "," << s.course << "," << s.marks
             << "," << s.email << "," << s.phone << "," << s.year << "," << s.age
             << "," << s.gender << endl;
    }
    fout.close();
}

// Add Student
void addStudent() {
    Student s;
    cout << "Enter Roll No: ";
    cin >> s.rollNo;

    // Prevent duplicate Roll No
    for (auto &st : students) {
        if (st.rollNo == s.rollNo) {
            cout << "❌ Error: Roll No already exists!\n";
            return;
        }
    }

    cin.ignore();
    cout << "Enter Name: "; getline(cin, s.name);
    cout << "Enter Course: "; getline(cin, s.course);
    cout << "Enter Marks: "; cin >> s.marks; cin.ignore();
    cout << "Enter Email: "; getline(cin, s.email);
    cout << "Enter Phone: "; getline(cin, s.phone);
    cout << "Enter Year: "; cin >> s.year; cin.ignore();
    cout << "Enter Age: "; cin >> s.age; cin.ignore();
    cout << "Enter Gender (M/F/O): "; getline(cin, s.gender);

    students.push_back(s);
    saveStudents();
    cout << "✅ Student Added!\n";
}

// Display Students
void displayStudents() {
    if (students.empty()) {
        cout << "❌ No Records Found!\n";
        return;
    }

    cout << "\n--- Student Records ---\n";
    cout << left << setw(8) << "RollNo" 
         << setw(20) << "Name"
         << setw(15) << "Course"
         << setw(6) << "Marks"
         << setw(25) << "Email"
         << setw(12) << "Phone"
         << setw(5) << "Year"
         << setw(5) << "Age"
         << setw(8) << "Gender" << endl;
    cout << string(120, '-') << endl;

    for (auto &s : students) {
        cout << left << setw(8) << s.rollNo
             << setw(20) << s.name
             << setw(15) << s.course
             << setw(6) << s.marks
             << setw(25) << s.email
             << setw(12) << s.phone
             << setw(5) << s.year
             << setw(5) << s.age
             << setw(8) << s.gender << endl;
    }
}

// Search by Roll No
void searchStudent(int rollNo) {
    for (auto &s : students) {
        if (s.rollNo == rollNo) {
            cout << "\n✅ Student Found:\n";
            cout << "Roll No: " << s.rollNo << "\nName: " << s.name
                 << "\nCourse: " << s.course << "\nMarks: " << s.marks
                 << "\nEmail: " << s.email << "\nPhone: " << s.phone
                 << "\nYear: " << s.year << "\nAge: " << s.age
                 << "\nGender: " << s.gender << endl;
            return;
        }
    }
    cout << "❌ Student Not Found!\n";
}

// Search by Name (partial match)
void searchByName(string keyword) {
    bool found = false;
    cout << "\n🔍 Search Results for \"" << keyword << "\":\n";
    for (auto &s : students) {
        if (s.name.find(keyword) != string::npos) {
            cout << "Roll No: " << s.rollNo << " | Name: " << s.name
                 << " | Course: " << s.course << " | Marks: " << s.marks
                 << " | Email: " << s.email << " | Phone: " << s.phone
                 << " | Year: " << s.year << " | Age: " << s.age
                 << " | Gender: " << s.gender << endl;
            found = true;
        }
    }
    if (!found) cout << "❌ No student found with that name.\n";
}

// Update Student (Selective Update)
void updateStudent(int rollNo) {
    for (auto &s : students) {
        if (s.rollNo == rollNo) {
            string input;

            cout << "Updating student with Roll No: " << s.rollNo << endl;

            // Name
            cout << "Current Name: " << s.name << "\nNew Name (Enter to keep): ";
            getline(cin, input);
            if (!input.empty()) s.name = input;

            // Course
            cout << "Current Course: " << s.course << "\nNew Course (Enter to keep): ";
            getline(cin, input);
            if (!input.empty()) s.course = input;

            // Marks
            cout << "Current Marks: " << s.marks << "\nNew Marks (Enter to keep): ";
            getline(cin, input);
            if (!input.empty()) s.marks = stoi(input);

            // Email
            cout << "Current Email: " << s.email << "\nNew Email (Enter to keep): ";
            getline(cin, input);
            if (!input.empty()) s.email = input;

            // Phone
            cout << "Current Phone: " << s.phone << "\nNew Phone (Enter to keep): ";
            getline(cin, input);
            if (!input.empty()) s.phone = input;

            // Year
            cout << "Current Year: " << s.year << "\nNew Year (Enter to keep): ";
            getline(cin, input);
            if (!input.empty()) s.year = stoi(input);

            // Age
            cout << "Current Age: " << s.age << "\nNew Age (Enter to keep): ";
            getline(cin, input);
            if (!input.empty()) s.age = stoi(input);

            // Gender
            cout << "Current Gender: " << s.gender << "\nNew Gender (Enter to keep): ";
            getline(cin, input);
            if (!input.empty()) s.gender = input;

            saveStudents();
            cout << "✅ Student Updated Successfully!\n";
            return;
        }
    }
    cout << "❌ Student Not Found!\n";
}

// Delete Student
void deleteStudent(int rollNo) {
    auto it = remove_if(students.begin(), students.end(), [&](Student &s) {
        return s.rollNo == rollNo;
    });

    if (it != students.end()) {
        students.erase(it, students.end());
        saveStudents();
        cout << "✅ Student Deleted!\n";
    } else {
        cout << "❌ Student Not Found!\n";
    }
}

// Sort Students
void sortStudents(bool byMarks) {
    if (students.empty()) {
        cout << "❌ No Records Found!\n";
        return;
    }
    if (byMarks) {
        sort(students.begin(), students.end(), [](Student &a, Student &b){ return a.marks > b.marks; });
        cout << "\n--- Students Sorted by Marks ---\n";
    } else {
        sort(students.begin(), students.end(), [](Student &a, Student &b){ return a.rollNo < b.rollNo; });
        cout << "\n--- Students Sorted by Roll No ---\n";
    }
    displayStudents();
}

// Show Statistics
void showStatistics() {
    if(students.empty()){ cout << "❌ No Records Found!\n"; return; }

    int totalMarks = 0;
    Student topper = students[0];

    for(auto &s : students){
        totalMarks += s.marks;
        if(s.marks > topper.marks) topper = s;
    }
    double avg = (double)totalMarks / students.size();

    cout << "\n📊 Statistics:\n";
    cout << "Total Students: " << students.size() << endl;
    cout << "Average Marks: " << avg << endl;
    cout << "Topper: " << topper.name << " (" << topper.marks << " marks)\n";
}

// Export CSV
void exportCSV() {
    ofstream fout("students_export.csv");
    fout << "RollNo,Name,Course,Marks,Email,Phone,Year,Age,Gender\n";
    for(auto &s: students){
        fout << s.rollNo << "," << s.name << "," << s.course << "," << s.marks
             << "," << s.email << "," << s.phone << "," << s.year << "," << s.age
             << "," << s.gender << endl;
    }
    fout.close();
    cout << "✅ Data exported to students_export.csv\n";
}

int main() {
    loadStudents();
    int choice;
    do {
        cout << "\n==== Student Management System ====\n";
        cout << "1. Add Student\n2. View Students\n3. Search by Roll No\n4. Search by Name\n";
        cout << "5. Update Student\n6. Delete Student\n7. Sort by Roll No\n8. Sort by Marks\n";
        cout << "9. Show Statistics\n10. Export to CSV\n11. Exit\n";
        cout << "Enter choice: ";
        cin >> choice; cin.ignore();

        switch(choice){
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: {
                int r; cout << "Enter Roll No: "; cin >> r; cin.ignore(); searchStudent(r); break;
            }
            case 4: {
                string name; cout << "Enter Name to Search: "; getline(cin,name); searchByName(name); break;
            }
            case 5: {
                int r; cout << "Enter Roll No to Update: "; cin >> r; cin.ignore(); updateStudent(r); break;
            }
            case 6: {
                int r; cout << "Enter Roll No to Delete: "; cin >> r; cin.ignore(); deleteStudent(r); break;
            }
            case 7: sortStudents(false); break;
            case 8: sortStudents(true); break;
            case 9: showStatistics(); break;
            case 10: exportCSV(); break;
            case 11: cout << "Exiting...\n"; break;
            default: cout << "Invalid Choice!\n";
        }
    } while(choice != 11);

    return 0;
}
