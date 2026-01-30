// Cristian Del Cid
// Area of a Right Triangle
// Date: 1/29/2026

#include <iostream> 
using namespace std; 
int main()

{
    double base, height;

cout << "Calculate the are of a Right triangle" <<endl;
cout << "\n";

cout << "Enter the base of the triangle :";
cin >> base;

cout << "\nEnter the Height of the triangle:";
cin >> height;

double area = 0.5 * base * height;

cout << "\nThe area of the triangle is: " << area << " square units." <<endl;



return 0;
    }