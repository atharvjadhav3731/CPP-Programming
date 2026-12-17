/*
 * File Name   : EnumStatusDemo.cpp
 * Description : Demonstrates enumeration with an explicit starting integral value.
 * Input       : None
 * Output      : 101 (integral value of Transit)
 * Algorithm   : Enum constant lookup
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include <iostream>
using namespace std;

enum status
{
    Dispatched = 100,
    Transit,
    Delivered
};

int main()
{

    enum status obj = Transit;
    cout<<obj<<endl;

    return 0;
}
