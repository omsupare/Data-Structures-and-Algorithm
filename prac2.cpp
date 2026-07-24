// Chapter 2 Variables and Data types and operators 

// #include<iostream>
// using namespace std;

// int main(){
//     cout << "Apna College";

//     return 0;
// }

// ex : 2 WAP to print fname in first line and lname in last line :
// #include<iostream>
// using namespace std;

// int main(){
//     cout << "Om" << endl << "Supare";

//     return 0;
// }

// Variables :
// datatypes 1.int 4byte,2.char 1 byte, 3.float 4byte, 4.bool 1btye, 5.double 8btytes

// ex : 1
// #include<iostream>
// using namespace std;

// int main(){
//     int age = 12;

//     cout << "Age = " << age << endl;

//     return 0;
// }

// ex : 2
// #include<iostream>
// using namespace std;

// int main(){
//     int age = 23;
//     char grade = 'a';
//     float PI = 3.14;

//     bool isSafe = true;
//     double price = 100.99;

//     cout << price << endl;

//     return 0;
// }

// Type casting :
// #include<iostream>
// using namespace std;

// int main(){
//     char grade = 'A';

//     int value = grade;
//     cout << value << endl;

//     return 0;
// }

// ex : 2

// #include<iostream>
// using namespace std;

// int main(){
//     double price = 100.99;

//     int newPrice = (int)price;
//     cout << newPrice << endl;

//     return 0;
// }

// Input :
// #include<iostream>
// using namespace std;

// int main(){
//     int age;
//     cout << "Enter ur age = " << endl;
//     cin >> age;

//     cout << "This is ur age "<< age << endl;

//     return 0;
// }

// Operators :
// 1. Arithmetic Operators 
// #include<iostream>
// using namespace std;

// int main(){
//     int a = 5, b = 10;

//     cout << "SUM = " << (a + b) << endl;
//     cout << "DIFF = " << (a - b) << endl;
//     cout << "PRODUCT = " << (a * b) << endl;
//     cout << "DIVISION = " << (a / b) << endl;

//     return 0;
// }

// ex : 2
// #include<iostream>
// using namespace std;

// int main(){
//     cout << (5/(double)2) << endl;

//     return 0;
// }

// Realational Operators :
// ex : 1
// #include<iostream>
// using namespace std;

// int main(){
//     cout << (3 < 5) << endl;
//     cout << (3 > 5) << endl;

//     return 0;
// }

// ex : 2
// #include<iostream>
// using namespace std;

// int main(){
//     cout << (3 <= 5) << endl;
//     cout << (3 != 5) << endl;

//     return 0;
// }

// Logical Operators :
// #include<iostream>
// using namespace std;

// int main(){
//     cout << !(3>1) << endl;

//     return 0;
// }

// ex : 2 or, and
// #include<iostream>
// using namespace std;

// int main(){
//     cout << ((3 < 1) && (3 > 1)) << endl;

//     return 0;
// }

// WAP to calculate sum of 2 numbers :

// #include<iostream>
// using namespace std;

// int main(){
//     int a,b;

//     cout << "Enter two number1 = "<< endl;
//     cin >> a;

//     cout << "Enter two number2 = "<< endl;
//     cin >> b;

//     int sum = a + b;

//     cout << "Sum = " << sum << endl;

//     return 0;
// }

// Unary Operators :
#include<iostream>
using namespace std;

int main(){
    int a = 10;
    int b = --a;

    cout << "b = " << b << endl;
    cout << "a = " << a << endl;

    return 0;
}