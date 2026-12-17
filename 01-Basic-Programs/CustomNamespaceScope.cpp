/*
 * File Name   : CustomNamespaceScope.cpp
 * Description : Demonstrates defining a custom namespace and accessing members with scope resolution.
 * Input       : None
 * Output      : 11 and Inside Display
 * Algorithm   : Namespace scope resolution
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
        cout<<"Inside Display\n";
    }
}
int main()
{
    cout<<Marvellous::i<<"\n";

    Marvellous ::Display();

    return 0;
}
