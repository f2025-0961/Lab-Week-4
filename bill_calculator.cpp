#include <iostream>
using namespace std;

float domesticBill()
{
    float units;
    cout << "\n Enter Domestic Consumed units:" << endl;
    cin >> units;
    float extra_units;
    if (units <= 100)
    {
        return units * 10;
    }
    else
    {
        extra_units = units - 100;
        return ((units * 10) + (extra_units * 15));
    }
}

float commerciall()
{
    float units;
    cout << "\n Enter Commercial Consumed units:" << endl;
    cin >> units;
    float extra_units;
    if (units <= 100)
    {
        return units * 20;
    }
    else
    {
        extra_units = units - 100;
        return ((units * 10) + (extra_units * 25));
    }
}

int main()
{
    float bill;
    int connectionType;
    cout << "\nEnter 1 if connection is Domestic or Enter 2 if connection is commercial!" << endl;
    cin >> connectionType;
    switch (connectionType)
    {
    case 1:
        bill = domesticBill();
        break;
    case 2:
        bill = commerciall();
        break;
    }
    cout << "Your bill is :" << bill << endl;
    return 0;
}