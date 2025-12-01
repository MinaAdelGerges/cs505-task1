//implementation file
#include <iostream>
#include "family.h"

using namespace std;

//default constructor
Family::Family(){
    father = "";
    mother = "";
    children_count = 0;
    income = 0;
    expenses = 0;
    net_income = 0;
}

//overloaded constructor
Family::Family(float inc){
    income = inc;
    expenses = 0;
    net_income = 0;
    father = "";
    mother = "";
    children_count = 0;
}

//overloaded constructor2
Family::Family(float inc, int child){
    income = inc;
    children_count = child;
    expenses = 0;
    net_income = 0;
    father = "";
    mother = "";
}

//setter functions
void Family::set_father(string f){
    father = f;
}

void Family::set_mother(string m){
    mother = m;
}

void Family::set_children(int c){
    children_count = c;
}

void Family::set_income(float inc){
    income = inc;
}

void Family::set_expenses(float exp){
    expenses = exp;
}

//getter functions
string Family::get_father(){
    return father;
}

string Family::get_mother(){
    return mother;
}

int Family::get_children(){
    return children_count;
}

float Family::get_income(){
    return income;
}

float Family::get_expenses(){
    return expenses;
}

//member function
float Family::calculate_net_income(){
    net_income = income - expenses;
    return net_income;
}
