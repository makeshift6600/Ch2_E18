/*
File name:Ch2_E18
Date:09/2025
Programmer name:Jamen Cannady
Requirements:Write a program that displays the approx number of customer who purchase one or more energy drink per week
appox number of customers who prefer citrus flavored energy drink

*/

#include <iostream>
using namespace std;



int main()
{
    int const CTotal = 16500;
    int const CCitrus = CTotal * 0.58, CTwice = CTotal * 0.15;

    cout << "Out of the " << CTotal << " customers, the amount who purchase one or more drink is " << CTwice << " and the amount who prefer citrus flavor is " << CCitrus;
}
