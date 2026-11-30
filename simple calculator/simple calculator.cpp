// simple calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    int n1, n2 ,op;

    cout << "enter any  two numbers with any one operator: \n" ;
    cin >> n1 >> n2;



    if (n1 + n2) 
    {
        op = n1 + n2;
        cout << "result: " << op;

    }
    else if (n1/n2)
    {
        op = n1 / n2;
        cout << "result: " << op;
    }
    else if (n1 * n2)
    {

        op = n1 * n2;
        cout << "result: " << op;
    }
    else {
        op = n1 - n2;
        cout << "result: " << op;
    }
}

