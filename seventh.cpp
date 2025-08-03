/* in this lecture we will study control statements & loop conceot from apna college*/
#include <iostream>
using namespace std;    
int main() {
    int n = -45;
                   /*   Conditional statements*/
    if( n>=0){
        cout << "n is positive\n" << endl;
    } else {
        cout << "n is negative" << endl;
    }
    /* here we write a program to check user is able to vote or not by using conditional statements*/
    int age ;
    cout << "Enter your age: ";
    cin >> age;
    if(age >= 18){
        cout << "You can vote" << endl;
    } else {
        cout << "You cannot vote" << endl;
    }
    int a;
    cout << "Enter a number: ";
    cin >> a;
    if(a % 2 == 0){
        cout << "Number is even" << endl;  
    } else {    
        cout << "Number is odd" << endl;
    }
     return 0;
} 