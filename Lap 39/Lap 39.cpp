// Lap 39.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    int elements[10];
    cout << "enter the elements: "<<endl;
    for (int i = 0; i < 10; i++) {
        cin >> elements[i];
    }
    cout << "the elements are: "<<endl;
    for (int i = 0; i < 10; i++) {
        cout  <<"element"<<"["<<i<<"]:"<< elements[i] << endl;
    }
}

