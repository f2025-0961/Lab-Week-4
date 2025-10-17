#include <iostream>
using namespace std;

int main()
{
    float per;
    string grade;
    cout << "\nEnter your percentage:" << endl;
    cin >> per;
    int x = per / 10;

    if (per > 100)
    {
        cout << "Error!Entered percentage is greater than 100." << endl;
    }
    else
    {

        switch (x)
        {
        case 10:
        case 9:
            grade = "A";
            break;
        case 8:
            grade = "B";
            break;
        case 7:
            grade = "C";
            break;
        case 6:
            grade = "D";
            break;
        default:
            grade = "F";
            break;
        }

        cout << "your grade is:" << grade << endl;
    }

    return 0;
}