/*
 * File Name   : MultipleNamespacesDemo.cpp
 * Description : Demonstrates resolving identically named identifiers across multiple namespaces.
 * Input       : None
 * Output      : Inside Display of Marvellous and Inside Display of PPA
 * Algorithm   : Qualified namespace lookup
 * Time        : O(1)
 * Space       : O(1)
 * Author      : Atharav Jadhav (@atharvjadhav3731)
 */

#include<iostream>
using namespace std;

namespace Marvellous
{
    int i = 11;

    void Display()
    {
        cout<<"Inside Display of Marvellous\n";
    }
}

namespace PPA
{
    int i = 21;

    void Display()
    {
        cout<<"Inside Display of PPA\n";
    }
}


int main()
{
    Marvellous:: Display();
    PPA::Display();


    return 0;
}
