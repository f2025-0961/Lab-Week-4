#include <iostream>
using namespace std;

int main()
{
    int num;
    string day;
    cout << "\nEnter number between 1 and 7:" << endl;
    cin >> num;
    switch (num)
    {
    case 1:
        day = "Monday";
        break;
    case 2:
        day = "Tuesday";
        break;
    case 3:
        day = "Wednesday";
        break;
    case 4:
        day = "Thirsday";
        break;
    case 5:
        day = "Friday";
        break;
    case 6:
        day = "Saturday";
        break;
    case 7:
        day = "Sunday";
        break;

    default:
        cout << "Invalid Input!" << endl;
        break;
    }
    cout << "Day respective to number:" << day << endl;
    return 0;
}