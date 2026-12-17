/*
 * File Name   : CustomNamespaceUsing.cpp
 * Description : Demonstrates importing a custom namespace with a 'using namespace' directive.
 * Input       : None
 * Output      : 11 and Inside Display
 * Algorithm   : Unqualified lookup via using-directive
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

using namespace Marvellous;

int main()
{
    cout<<i<<"\n";

    Display();

    return 0;
}
