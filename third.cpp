/* in this  lecture we learn type casting  implicit and explicit*/
#include <iostream>
using namespace std;   
int main() {
 int a = 10 ;
 double b = a; // implicit type casting
 cout << "Implicit type casting: " << b << endl;
    double c = 3.14;
    int d = (int)c; // explicit type casting
    cout << "Explicit type casting: " << d << endl;
    char e = 'A';
    int f = (int)e; // explicit type casting
    cout << "Explicit type casting from char to int: " << f << endl;
 return 0;
}