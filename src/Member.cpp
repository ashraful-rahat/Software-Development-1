#include "../include/Member.h"

#include <iostream>

using namespace std;

void Member::display()
{
    cout << "Member ID: " << id << endl;
    cout << "Member Name: " << name << endl;
    cout << "Member Contact: " << contact << endl;
}