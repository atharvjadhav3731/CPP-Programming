/*
 * File Name   : EnumSwitchDemo.cpp
 * Description : Demonstrates using an enum variable in a switch-case statement.
 * Input       : None
 * Output      : Today is Tuesday
 * Algorithm   : Switch-case branching on enum constant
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
    enum Days input = Tuesday;
    
    switch(input)
    {
        case Monday:
        cout<<"Today is monday\n";
        break;

        case Tuesday:
        cout<<"Today is Tuesday\n";
        break; 
               
        case Wednesday:
        cout<<"Today is Wednesday\n";
        break;

    }

    return 0;
}
