/* in this lecture we will learn operators in cpp we will cover arithmetic , logical ,relationale , unary operators and more */
#include <iostream>
using namespace std;
int main(){
    int a = 20, b = 10;
                  /* Arithmetic Operators */
    cout << "Arithmetic Operators:" << endl;   
    cout<< "a +b = " << a + b << endl; // Addition
    cout<< "a -b = " << a - b << endl; // Subtraction   
    cout<< "a *b = " << a * b << endl; // Multiplication
    cout<< "a /b = " << a / b << endl; // Division
    cout<< "a %b = " << a % b << endl; // Modulus
    /* in cpp when we divide int to int then result also in int exmple given below*/
    cout<<"5/2 = " << 5 / 2 << endl; // Integer division
    /*if we want float and double value then we divide int to float and double */
    cout<<"5.0/2 = " << 5.0 / 2 << endl; // Float division

                    /* RELATIONAL OPERATOR*/
    cout << "Relational Operators:" << endl;
    cout << "a == b :"<< (a==b) << endl; // Equal to
    cout << "a > b :"<< (a>b) << endl; // Greater than
    cout << "a < b :"<< (a<b) << endl; // Less than
    cout << "a != b :"<< (a!=b) << endl; // Not
   
                       /* Logical Operators */    cout<<"Logical Operators:" << endl;
    cout << "a && b :"<< (a && b) << endl; // Logical AND
    cout << "a || b :"<< (a || b) << endl; // Logical OR
    cout << "!a :"<< (!a) << endl; // Logical NOT
           
                  /*Unary operators*/
                  int c = 5;
                  int d = c++;/*post increment*/
    cout << "Unary Operators:" << endl;
    cout << "d: " << d << endl; // Post-increment
    cout << "c: " << c << endl; // c is now 6 after
    d = ++c; /*pre increment*/
    cout << "d: " << d << endl; // Pre-increment    
    cout << "c: " << c << endl; // c is now 7 after pre-increment

 return 0;
         
}