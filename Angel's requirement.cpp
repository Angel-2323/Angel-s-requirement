#include <iostream>

using namespace std;

int main()
{
    cout << "                                             Alumni Association Record System" << endl;
    cout << endl << endl;

    int Graduates;
    int Different_majors;
    string Career;

    cout << "[1]" << " " << "Total Graduates" << endl;
    cout << "[2]" << " " << "Career Updates" << endl;
    cout << "[3]" << " " << "Majors and Batch Report List" << endl;

    cout << endl;

    string choice;
    cout << "Enter your choice (1-3): ";
    cin >> choice;
    cout << endl;
    cout << "========================================================================================================================" << endl;
    cout << endl;

    if ( choice == "1" ) {
        cout << "What year?" << endl;
        cout << endl;
        cout << "2022" << endl;
        cout << "2023" << endl;
        cout << "2024" << endl;
        cout << "2025" << endl;

        string choice;
        cout << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == "2022") {
            cout << "Total Graduates  : 100";
        } else if (choice == "2023") {
            cout << "Total Graduates  : 101";
        } else if (choice == "2024") {
            cout << "Total Graduates  : 102";
        } else {
            cout << "Total Graduates  : 103";
        }
    } else if (choice == "2") {
        cout << "To see the updates, type Alumni ID" << endl << endl;
        cout << "For example: ALM-000, ALM-001 and so on..." << endl << endl;
        string choice;
        cout << "Enter Alumni ID: ";
        cin >> choice;
        cout << endl;


        if (choice == "ALM-001") {
            cout << "ALM-001" << endl;
            cout << "Angel Valenciana" << endl;
            cout << "Female" << endl;
            cout << "Computer Science" << endl;
            cout << "2022" << endl;
            cout << "angel@gmail.com" << endl;
            cout << "09999999999" << endl;
            cout << "Employed" << endl;
            cout << "Software Developer" << endl;
            cout << "Microsoft" << endl;
        } else {
            cout << "ALM-002" << endl;
            cout << "Drax Morales" << endl;
            cout << "Male" << endl;
            cout << "Computer Engineering" << endl;
            cout << "2025" << endl;
            cout << "drax@gmail.com" << endl;
            cout << "09666666666" << endl;
            cout << "Unemployed" << endl;
        }

     } else {
         cout << "Name              " << "||   " << "      Major           " << "||   " << "Graduation Batch" << "   ||" << endl;
         cout << "                  " << "||   " << "                      " << "||   " << "                " << "   ||" << endl;
         cout << "Kaizer Pestano    " << "||   " << "Education             " << "||   " << "      2023      " << "   ||" << endl;
         cout << "Jana Santos       " << "||   " << "Computer Science      " << "||   " << "      2022      " << "   ||" << endl;
         cout << "Angel Valenciana  " << "||   " << "Computer Science      " << "||   " << "      2024      " << "   ||" << endl;
         cout << "Drax Morales      " << "||   " << "Computer Engineering  " << "||   " << "      2022      " << "   ||" << endl;
         cout << "Jaren Africa      " << "||   " << "Accountancy           " << "||   " << "      2025      " << "   ||" << endl;
         cout << "Arzel Bermudez    " << "||   " << "Education             " << "||   " << "      2024      " << "   ||" << endl;
         cout << "Ivan Bernardo     " << "||   " << "Psychology            " << "||   " << "      2023      " << "   ||" << endl;
         cout << "Junior Aguilar    " << "||   " << "Computer Engineering  " << "||   " << "      2022      " << "   ||" << endl;
         cout << "John Raye Tatey   " << "||   " << "Acountancy            " << "||   " << "      2025      " << "   ||" << endl;
         cout << "Jennilyn Cruz     " << "||   " << "Psychology            " << "||   " << "      2025      " << "   ||" << endl;


     }

    return 0;
}
