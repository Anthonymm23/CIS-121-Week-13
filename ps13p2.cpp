#include <iostream>
#include <vector>
#include <string>
using namespace std;

double computeGross(double hours, double rate)
{
    if (hours > 40)
        return (40 * rate) + ((hours - 40) * rate * 1.5);
    else
        return hours * rate;
}

struct Employee
{
    string firstName;
    string lastName;
    double hours;
    double rate;
    double gross;
};

int main()
{
    int n;
    cout << "Enter number of employees: ";
    cin >> n;

    vector<Employee> staff(n);

    for (int i = 0; i < n; i++)
    {
        cout << "\nEmployee " << i + 1 << endl;

        cout << "Enter first name: ";
        cin >> staff[i].firstName;

        cout << "Enter last name: ";
        cin >> staff[i].lastName;

        cout << "Enter hours worked: ";
        cin >> staff[i].hours;

        cout << "Enter hourly rate: ";
        cin >> staff[i].rate;

        staff[i].gross = computeGross(staff[i].hours, staff[i].rate);
    }

    cout << "Employee Payroll";
    for (int i = 0; i < n; i++)
    {
        cout << staff[i].firstName << " "
            << staff[i].lastName << " | Hours: "
            << staff[i].hours << " | Rate: "
            << staff[i].rate << " | Gross Pay: $"
            << staff[i].gross << endl;
    }

    return 0;
}
