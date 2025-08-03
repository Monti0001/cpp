#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "enter value of a: ";
    cin >> a;
    cout << "enter value of b: ";
    cin >> b;
    /*relational operator*/
    cout << "a == b :" << (a == b) << endl; // Equal to
    cout << "a > b :" << (a > b) << endl;   // Greater than   
    cout << "a < b :" << (a < b) << endl;   // Less than
    cout << "a != b :" << (a != b) << endl; // Not equal
    return 0;
}