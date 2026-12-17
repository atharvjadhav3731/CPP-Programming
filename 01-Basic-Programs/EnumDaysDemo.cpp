/*
 * File Name   : EnumDaysDemo.cpp
 * Description : Demonstrates default zero-based integral values in an enum.
 * Input       : None
 * Output      : 5 (integral value of Saturday)
 * Algorithm   : Enum constant lookup
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <iostream>
using namespace std;

enum Days
{
    Monday,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday,
    Sunday
};

int main()
{

    enum Days today = Saturday;
    
    cout<<today<<endl;

    return 0;
}
