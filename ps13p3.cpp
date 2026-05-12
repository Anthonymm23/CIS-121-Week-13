#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student
{
    string firstName;
    string lastName;
    char districtCode;
    double credits;
    double tuition;
};

double computeTuition(char code, double credits)
{
    double rate;

    if (code == 'I' || code == 'i')
        rate = 250.00;
    else
        rate = 500.00;

    return credits * rate;
}

void displayStudents(const vector<Student>& list)
{
    cout << "Student Tuition Report";

    for (const auto& s : list)
    {
        cout << s.firstName << " "
            << s.lastName << " | Code: "
            << s.districtCode << " | Credits: "
            << s.credits << " | Tuition Owed: $"
            << s.tuition << endl;
    }

    cout << "Total number of students: " << list.size() << endl;
}

int main()
{
    vector<Student> students;
    Student temp;

    cout << "Enter student first name (Ctrl+Z to stop): ";

    while (cin >> temp.firstName)
    {
        cout << "Enter last name: ";
        cin >> temp.lastName;

        cout << "Enter district code (I or O): ";
        cin >> temp.districtCode;

        cout << "Enter enrolled credit hours: ";
        cin >> temp.credits;

        temp.tuition = computeTuition(temp.districtCode, temp.credits);

        students.push_back(temp);

        cout << "\nEnter student first name (Ctrl+Z to stop): ";
    }

    displayStudents(students);

    return 0;
}
