/*in this we can learn check size of data types */
#include<iostream>
using namespace std;   
int main() {
    int a = 10;
    double b = 5.5;
    char c = 'A';
    bool d = true;
    // Implicit typecasting
    cout<< sizeof(a) << endl; // size of int
    cout<< sizeof(b) << endl; // size of double 
    cout<< sizeof(c) << endl; // size of char
    cout<< sizeof(d) << endl; // size of boolean
    return 0;
    
}