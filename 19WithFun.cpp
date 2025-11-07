// #18WitheFun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;//Circle Area Through Diameter

float Mycalc(float Num) {

    int PI = 3.14159265359;


    return PI * ceil(pow(Num, 2)) / 4;
}

int main()
{

    int PI = 3.14159265359;
    float R;

    cout << "Enter the Area: ";
    cin >> R;
    cout << endl;

    cout << Mycalc(R)<< endl;



}

