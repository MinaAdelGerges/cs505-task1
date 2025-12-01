//header file , class definition
#include <string>
using namespace std;

class Family{
    //data members
    string father, mother;
    int children_count;
    float income, expenses, net_income;

    //function members
public:
    Family();                        //default constructor
    Family(float inc);               //overloaded constructor
    Family(float inc, int child);    //overloaded constructor2

    //setter functions
    void set_father(string f);
    void set_mother(string m);
    void set_children(int c);
    void set_income(float inc);
    void set_expenses(float exp);

    //getter functions
    string get_father();
    string get_mother();
    int get_children();
    float get_income();
    float get_expenses();

    //member functions
    float calculate_net_income();
};
