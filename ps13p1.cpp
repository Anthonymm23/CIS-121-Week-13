#include <iostream>
#include <string>
using namespace std;

void displayAutos(string make[], string model[], int size)
{
    cout << "List of Autos:";
    for (int i = 0; i < size; i++)
    {
        cout << make[i] << " " << model[i] << endl;
    }
}

int main()
{
    int n;

    cout << "Enter number of autos: ";
    cin >> n;

    string* make = new string[n];
    string* model = new string[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter make for auto " << i + 1 << ": ";
        cin >> make[i];

        cout << "Enter model for auto " << i + 1 << ": ";
        cin >> model[i];
    }

    displayAutos(make, model, n);

    delete[] make;
    delete[] model;

    return 0;
}
