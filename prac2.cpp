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
// #include<iostream>
// using namespace std;

// int main(){
//     int a = 10;
//     int b = --a;

//     cout << "b = " << b << endl;
//     cout << "a = " << a << endl;

//     return 0;
// }


// conditional statements :
// #include<iostream>
// using namespace std;

// int main(){
//     int n = -15;

//     if(n >= 0) {
//         cout << "n is Positive\n";
//     } else {
//         cout << "n is Negativ\n";
//     }

//     return 0;
// }

// WAP for Age of Person :
// #include<iostream>
// using namespace std;

// int main(){
//     int age;
//     cout << "Enter ur age = ";
//     cin >> age;

//     if(age >= 18) {
//         cout << "You can vote" << endl;
//     } else {
//         cout << "You cannot vote";
//     }

//     return 0;
// }

// WAP to find even or odd no.
// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cout << "Enter a number = ";
//     cin >> n;

//     if(n%2 == 0) {
//         cout << "Number is Even";
//     } else {
//         cout << "Number is Odd";
//     }

//     return 0;
// }

// More than one if-else :
// WAP to print the grade according to marks 
// marks > 90 --> A
// 80 - 90 --> B
// <80 --> C

// #include<iostream>
// using namespace std;

// int main(){
//     int marks;
//     cout << "Enter your marks : ";
//     cin >> marks;

//     if(marks >= 90){
//         cout << "Grade A";
//     } else if(marks>=80 && marks<90){
//         cout << "Grade B";
//     } else if(marks>=70 && marks<80){
//         cout << "Grade C";
//     } else {
//         cout << "Fail";
//     }

//     return 0;
// }

// Find the characters in lower or upper case :
// #include<iostream>
// using namespace std;

// int main(){
//     char ch;
//     cout << "Enter a character = ";
//     cin >> ch;

//     if(ch >= 65 && ch <= 90){
//         cout << "UpperCase\n";
//     } else {
//         cout << "LowerCase\n";
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 45;

//     cout << (n>0 ? "positive":"negative") << endl;

//     return 0;
// }

// Loops :
// while loop
// print no.s from 1 to 5

// #include<iostream>
// using namespace std;

// int main(){
//     int i = 1;
//     while(i <= 5){
//         cout << i << endl;
//         i++;
//     }

//     return 0;
// }

// For Loop :
// Printing from 1 to 10:

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 10;

//     for(int i = 1; i <= n; i++){
//         cout << i << endl;
//     }

//     return 0;
// }

// Printing numbers like this 1 3 5 7 9 in gap of 2 :

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 10;

//     for(int i = 1; i <= n; i = i+2){
//         cout << i << endl;
//     }

//     return 0;
// }

// Cal sum of numbers from 1 to n :
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 10;
//     int sum = 0;

//     for(int i=1; i<=n ; i++){
//         sum += i;
//     }

//     cout << "sum = " << sum;

//     return 0;
// }

// Sum of ODD numbers from 1 to n :
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 10;
//     int sum = 0;

//     for(int i = 1; i <= n; i++){
//         if (i%2 != 0){
//             sum = sum + i;
//         }
//     }

//     cout << sum << endl;
//     return 0;
// }

// Sum of odd numbers from 1 to n : using while loop 

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 10;
//     int sum = 0;

//     int i = 0;
//     while(i < n){
//         i++;
//         if (i%2 != 0)
//         {
//             // cout << i <<" ";
//             sum += i;
//         }
//     }
//     cout << sum;

//     return 0;
// }

// Nested Loops :
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     for(int i = 1 ; i <= n ; i++){
//         int m = 5;
//         for(int j = 1 ; j <= m; j++){
//             cout <<" *";
//         }
//         cout << endl;
//     }
//     return 0;
// }

// Q.1 Sum of all numbers from 1 to N which are divisble by 3.
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 10; // 3,6,9 = 18
//     int sum = 0;

//     for(int i = 1; i <= n; i++){
//         if(i%3 == 0){
//             sum = sum + i;
//         }
//     }
//     cout << sum << endl;
//     return 0;
// }


// Print the factorial of Number :

// #include<iostream>
// using namespace std;

// int main(){
//     int fact = 1;
//     int n;

//     cout << "Enter a Number : ";
//     cin >> n;

//     for(int i = 1; i <= n; i++){
//         fact = fact * i;
//     }
//     cout << "factorial = " << fact;

//     return 0;
// }

// Square Pattern :
// ex : 1
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i = 1; i <= n; i++){
//         for(int j = 1; j <= n ; j++){
//             cout <<" "<<j;
//         }
//         cout << endl;
//     }

//     return 0;
// }

// ex : 2 print characters in square :

// #include<iostream>
// using namespace std;

// int main(){
//     char ch = 'A';
//     int n = 4;

//     for(int i = 1; i <= n; i++){
//         for(int j = 1; j <= n; j++){
//             cout << ch << " ";
//             ch = ch + 1;
//         }
//         cout << endl;
//     }

//     return 0;
// }

// Print Numbers in Sequence :

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 3;
//     int num = 1;

//     for(int i = 1; i <= n ; i++){
//         for(int j = 1; j <= n; j++){
//             cout << num << " ";
//             num = num + 1;
//         }
//         cout << endl;
//     }

//     return 0;
// }

// Triangle Pattern :
