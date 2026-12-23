#include <iostream>
using namespace std;

int main()
{
    int rollno;
    string name;
    int marks[5];

    // Accept student details
    cout << "Enter Student Name: ";
    cin >> name;

    cout << "Enter Roll Number: ";
    cin >> rollno;

    // Accept marks of 5 subjects
    cout << "\nEnter marks of 5 subjects:\n";

    for(int i = 0; i < 5; i++)
    {
        cout << "Enter marks of subject " << i + 1 << ": ";
        cin >> marks[i];
    }

    // Display student details
    cout << "\n----- Student Details -----\n";

    cout << "Student Name: " << name << endl;
    cout << "Roll Number: " << rollno << endl;

    // Display marks
    cout << "\n----- Subject Marks -----\n";

    for(int i = 0; i < 5; i++)
    {
        cout << "Subject " << i + 1 << ": " << marks[i] << endl;
    }

    return 0;
}
