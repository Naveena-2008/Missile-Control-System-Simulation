
#include <iostream>
#include <string>
using namespace std;

void displayStatus()
{
    cout << "\n--- System Status ---" << endl;
    cout << "System: Educational Simulation" << endl;
    cout << "Mode: Display Only" << endl;
    cout << "Status: Simulation Active" << endl;
}

void displayInformation()
{
    cout << "\n--- Project Information ---" << endl;
    cout << "Project: Missile Control System" << endl;
    cout << "Type: Educational Simulation" << endl;
    cout << "Language: C++" << endl;
    cout << "Purpose: Learning C++ programming" << endl;
}

int main()
{
    int choice;

    cout << "================================" << endl;
    cout << "   MISSILE CONTROL SYSTEM" << endl;
    cout << "     EDUCATIONAL SIMULATION" << endl;
    cout << "================================" << endl;

    do
    {
        cout << "\n1. Display System Status" << endl;
        cout << "2. Project Information" << endl;
        cout << "3. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                displayStatus();
                break;

            case 2:
                displayInformation();
                break;

            case 3:
                cout << "\nExiting Simulation..." << endl;
                break;

            default:
                cout << "\nInvalid Choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}
