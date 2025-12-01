#include <iostream>
#include "family.h"

using namespace std;

int main(){
    Family f1(5000, 2);  //income = 10000 , children = 2

    //setting family data from user
    string a;
    cout << "please enter father name: ";
    cin >> a;
    f1.set_father(a);

    cout << "please enter mother name: ";
    cin >> a;
    f1.set_mother(a);

    int c;
    cout << "please enter number of children: ";
    cin >> c;
    f1.set_children(c);
    int s;
    cout << "please enter monthly net salary: ";
    cin >> s;
    f1.set_income(s);
    float e;
    cout << "please enter monthly expenses: ";
    cin >> e;
    f1.set_expenses(e);

    cout << "Family net income = " << f1.calculate_net_income();

    return 0;
}
