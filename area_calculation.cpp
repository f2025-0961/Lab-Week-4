#include <iostream>
using namespace std;

float circleArea()
{
    float radius;
    cout << "Enter raduis of circle" << endl;
    cin >> radius;
    return 3.14 * radius * radius;
}
float rectangleArea()
{
    float lenght, width;
    cout << "Enter length of rectangle:" << endl;
    cin >> lenght;
    cout << "Enter length of rectangle:" << endl;
    cin >> width;

    return lenght * width;
}
float triangleArea()
{
    float base, height;
    cout << "Enter base of triangle:" << endl;
    cin >> base;
    cout << "Enter height of triangle:" << endl;
    cin >> height;
    return (1 / 2.0 * (base * height));
}
int main()
{
    float area;
    int option;
    cout << "\nEnter 1 to calculate Area of Circle or" << endl;
    cout << "Enter 2 to calculate Area of Rectangle or" << endl;
    cout << "Enter 3 to calculate Area of Triangle or" << endl;
    cin >> option;

    if (option == 1 || option == 2 || option == 3)
    {
        switch (option)
        {
        case 1:
            area = circleArea();
            break;
        case 2:
            area = rectangleArea();
            break;
        case 3:
            area = triangleArea();
            break;
        default:
            cout << "Internal Error!";
            break;
        }
        cout << "Area is:" << area << endl;
    }
    else
    {
        cout << "\nInvalid Input!" << endl;
    }

    return 0;
}