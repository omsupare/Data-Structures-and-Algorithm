// #include<iostream>
// using namespace std;

// int main(){
//    char grade = 'A';
//    int value = grade;
//    string name = "om";
//    cout<<value<<endl;
//    cout<<name<<endl;
   
//    return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//    int age;

//    cout<<"enter ur age : "<<endl;
//    cin>>age;
//    string name = "om";

//    cout<<"Ur age is : "<<age<<endl;
//    cout<<name<<endl;

//    return 0;
// }

// Arithmetic operators :

// #include<iostream>
// using namespace std;

// int main(){
//    int a = 10, b =5;

//    cout<<"sum = "<< (a+b) <<endl;
//    cout<<"diff = "<< (a-b) <<endl;
//    cout<<"prod = "<< (a*b) <<endl;
//    cout<<"div = "<< (a/b) <<endl;
//    cout<<"modulo = "<< (a%b) <<endl;

//    return 0;
// }

// Relational Operators :

// #include<iostream>
// using namespace std;

// int main(){
//    int a = 5;
//    float b = 10;

//    cout<< (a/b) <<endl;

//    return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//    cout<< ((3 > 1) && (10 < 7)) <<endl;

//    return 0;
// }


// sum of 2 no.s:

// #include<iostream>
// using namespace std;

// int main()
//    {
//    int a;
//    cout<<"enter a : ";
//    cin>> a;
//    string name = "om";
//    int b;
//    cout<<"enter b : ";
//    cin>> b;

//    int sum = a + b;

//    cout<<sum<<endl;
//    cout<<name<<endl;

//    return 0;
//    }

// #include<iostream>
// using namespace std;

// int main(){
//    int a  = 10;

//    int b = a--;

//    cout<<"b = "<<b <<endl;
//    cout<<"a = "<<a <<endl;

//    return 0;
// }

// WAP to see if the number is positive o not:

// #include<iostream>
// using namespace std;

// int main(){
//    int n = -25;

//    if(n >= 0){
//       cout<<"positive";
//    } else{
//       cout<<"negative";
//    }

//    return 0;
// }


// WAP to enter age of the user :

// #include<iostream>
// using namespace std;

// int main(){
//    int age;
//    cout<<"Enter your age : ";
//    cin>>age;

//    if(age >=18 ){
//       cout<<"You can vote";
//    } else{
//       cout<<"You cannot vote";
//    }

//    return 0;
// }

// WAP to find odd and even no.s :

// #include<iostream>
// using namespace std;

// int main(){
//    int num;
//    cout<<"Enter a number : ";
//    cin >> num;

//    if(num%2 == 0){
//       cout<<"The entered number is even";
//    } else {
//       cout<<"The entered number is odd";
//    }

//    return 0;
// }

// Marks range program :

// #include<iostream>
// using namespace std;

// int main(){
//    int marks;
//    cout<<"enter marks : ";
//    cin >> marks;

//    if( marks>=90 and marks<100){
//       cout<<"A";
//    } else if( marks>=80 and marks<90){
//       cout<<"B";
//    } else if( marks>=70 and marks<=80){
//       cout<<"C";
//    } else if( marks>=60 and marks<70){
//       cout<<"D";
//    } else{
//       cout<<"Fail";
//    }

//    return 0;
// }

// lower case and upercase program :

// #include<iostream>
// using namespace std;

// int main(){
//    int ch;
//    cout << "enter a char : ";
//    cin >> ch;

//    if(ch >= 65 && ch <= 90){
//       cout<<"uppercase\n";
//    } else {
//       cout<<"lowercase\n";
//    }

//    return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//    int n;

//    cout<<"enter num :";
//    cin>>n;

//    cout << (n > 0 ? "positive":"negative");

//    return 0;
// }

// Loops :
// #include<iostream>
// using namespace std;

// int main(){
//    int n = 20;
//    int count = 1;
//    while(count <= n){
//       cout<<count<<endl;
//       count++;
//    }

// }


// for loop :
// #include<iostream>
// using namespace std;

// int main(){
//    int n = 10;
//    int i;

//    for( i=1; i <=n ;i = i+2){
//       cout<<i<<" ";
//    }

//    return 0;
// }

// Wap to cal the sum of no.s from 1 to n:

// #include<iostream>
// using namespace std;

// int main(){
//    int i;
//    int num = 50;
//    int sum = 0;

//    for(i=1; i<=num; i++){
//       sum = sum + i;
//          if(i == 6){
//             break;
//          }
//    }
//    cout<<sum<<endl;
//    return 0;
// }

// while loop same logic :

// #include<iostream>
// using namespace std;

// int main(){
//    int i = 1;
//    int n = 5;
//    int sum = 0;

//    while(i<=n){
//       sum = sum + i;
//       i++;
//    }
//    cout<<sum;

//    return 0;
// }

// WAP to find sum of all even numbers :

// #include<iostream>
// using namespace std;

// int main(){
//    int i;
//    int n = 10;
//    int sum = 0;

//    for(i=1;i<=n;i++){
//       if(i%2 == 0){
//          sum = sum + i;
//       }
//    }

//    cout << sum;

//    return 0;
// }

// WAP to print sum of odd no.s using while loop :
// #include<iostream>
// using namespace std;

// int main(){
//    int i = 1;
//    int n = 5;
//    int sum = 0;

//    while(i<=n){
//       if( i%2 != 0){
//          sum = sum + i;
//       }
//       i++;
//    }
//    cout<<sum;

//    return 0;
// }

// do while loop:

// #include<iostream>
// using namespace std;

// int main(){
//     int i = 1;
//     int n = 10;
   
//     do{
//         cout<<i<<endl;
//         i++;

//     } while(i<=n);

//     return 0;
// }

// WAP to check if number is prime or not :

// #include<iostream>
// using namespace std;

// int main(){
//     bool isPrime = true;
//     int n = 12;

//     for(int i=2; i*i<=n; i++){
//         if(n%i == 0){
//             isPrime = false;
//             break;
//         }
//     }

//     if(isPrime == true){
//         cout<<"Prime no\n";
//     } else{
//         cout<<"Non prime no\n";
//     }

//     return 0;
// }

// Nested Loops :

// #include<iostream>
// using namespace std;

// int main(){
//     int x = 5;
    
//     for(int i=1; i<=x; i++){
//         int m = 10;
//         for(int j=1; j<=m ;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }

//     return 0;
// }


// Sum of all numbers divisible by 3 :

// #include<iostream>
// using namespace std;

// int main(){
//     int sum = 0;
//     int num = 6;

//     for(int i=1; i<=num; i++){
//         if(i%3 == 0){
//             sum+=i;
//         }
//     }

//     cout<<sum<<endl;
//     return 0;
// }

// factorial of a number :

// #include<iostream>
// using namespace std;

// int main(){
//     int fact = 1;
//     int n = 5;

//     for(int i=1; i<=n; i++){
//         fact = fact*i;
//     }

//     cout<<fact<<endl;

//     return 0;
// }

// Patterns :

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     for(int i=0; i<n; i++){
//         char ch = 'A';
//         for(int j=0; j<n; j++){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 3;
//     int num = 1;
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             cout<<num<<" ";
//             num++;
//         }
//         cout<<endl;
//     }

//     cout<<"After Pattern : "<<num<<endl;
//     return 0;
// }

// character version :

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 3;
//     char ch = 'A';
//     for(int i=0; i<n ;i++){
//         for(int j=0; j<n ;j++){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 10;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<(i+1); j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<i+1; j++){
//             cout<<i<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     char ch = 'A';

//     for(int i=0; i<n ; i++){        
//         for(int j=0; j<i+1; j++){
//             cout<<ch<<" ";
//         }
//         ch = ch + 1;
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=0; i<=n; i++){
//         for(int j=1; j<i+1; j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=n; i>0; i--){
//         for(int j=i+1; j>0; j--){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     int num = 1;
//     for(int i=0; i<n; i++){
//         for(int j=i+1; j>0; j--){
//             cout<<num<<" ";
//             num += 1;
//         }
//         cout<<endl;
//     }


//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n; i++){
        
//         for(int j=0; j<i+1 ; j++){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }        
//         cout<<endl;
//     }

//     return 0;
// }


// reverse triangle code photo wla:
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n ;i++){ 
//         ch = ch + i;   
//         for(int j=0 ; j<=i ; j++){
//             cout<<char(ch-j)<<" ";
            
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=0; i<n ;i++){
//         for(int j=0; j<n ;j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=0; i<n; i++){
//         for(int j=1; j<=n; j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
    

//     for(int i=0; i<n; i++){
//         char ch = 'A';
//         for(int j=0; j<n; j++){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 3;
//     int num = 1;

//     for(int i=0; i<n ;i++){
//         for(int j=0; j<n ; j++){
//             cout<<num<<" ";
//             num++;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n ; i++){
//         for(int j=0; j<n ; j++){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// Triangle questions :

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i+1; j++){
//             cout<<"*"<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
    

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<i+1; j++){
//             cout<<i<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i+1; j++){
//             cout<<ch<<" ";
//         }
//         ch = ch + 1;
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
    

//     for(int i=0; i<n; i++){
//         char ch = 'A';
//         for(int j=0; j<i+1; j++){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }
//         cout<<endl;
//     }

//     return 0;
// }


// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<i+1; j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// Reverse triangle pattern :

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=0; i<n; i++){
//         for(int j=i+1; j>0; j--){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// Floyed Triangles pattern :

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     int num = 1;

//     for(int i=0; i<n; i++){
//         for(int j=1; j<=i+1; j++){
//             cout<<num<<" ";
//             num++;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// characters :
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i+1; j++){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// A
// BB
// CCC
// DDDD  kar diya menne isse aasie

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i+1; j++){
//             cout<<ch<<" ";
//         }
//         ch = ch + 1;
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=0; i<n; i++){
//         // spaces
//         for(int j=0; j<i; j++){
//             cout<<" ";
//         }
        
//         // nums 
//         for(int j=0; j<n-i; j++){
//             cout<<i+1<<;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i; j++){
//             cout<<" ";
//         }
//         for(int j=0; j<n-i; j++){
//             cout<<ch;
//         }
//         ch = ch + 1;
//         cout<<endl;
//     }

//     return 0;
// }

// Pyramid pattern :

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 10;

//     for(int i=0; i<n; i++){
//         // spaces:
//         for(int j=0; j<n-i-1; j++){
//             cout<<" ";
//         }

//         // nums1
//         for(int j=1; j<=i+1; j++){
//             cout<<j;
//         }

//         // nums2
//         for(int j=i; j>0; j--){
//             cout<<j;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// Hallow diamond pattern :
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     // top
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n-i-1; j++){
//             cout<<" ";
//         }
//         cout<<"*";

//         if(i!=0){
//             for(int j=0; j<2*i-1; j++){
//                 cout<<" ";
//             }
//             cout<<"*";
//         }
//         cout<<endl;
//     }

//     // bottom
//     for(int i=0; i<n-1; i++){
//         for(int j=0; j<i+1; j++){
//             cout<<" ";
//         }
//         cout<<"*";

//         if(i != n-2){
//             for(int j=0; j<2*(n-i)-5; j++){
//                 cout<<" ";
//             }
//             cout<<"*";
//         }
//         cout<<endl;
//     }


//     return 0;
// }

// functions :

// #include<iostream>
// using namespace std;

// int printhello(){
//     cout<<"hello world\n";

//     return 3;
// }

// int main(){
//     int val = printhello();
//     cout<<"val = " << val << endl;

//     return 0;
// }

// sum of two no.s uisng function :

// #include<iostream>
// using namespace std;

// int sum(int a, int b){
//     int s = a + b;
//     return s;
// }

// int min(int a, int b){
//     if( a>b){
//         return b;
//     } else{
//         return a;
//     }
// }

// int main(){
//     cout<<sum(3, 6)<<endl;

//     cout<<min(15, 7)<<endl;

//     return 0;
// }

// cal the sum of numbers from 1 to n;

// #include<iostream>
// using namespace std;

// int sum(int n){
//     int sum = 0;
//     for(int i=0; i<=n; i++){
//         sum = sum + i;
//     }
//     return sum;

// }

// int main(){
//     // int n = 0;

//     cout<< sum(5);

//     return 0;
// }

// cal n factorial :

// #include<iostream>
// using namespace std;

// int factN(int n){
//     int fact = 1;
//     for(int i=1; i<=n; i++){
//         fact *= i;
//     }
//     return fact;

// }

// int main(){
    
//     cout<<factN(4);

//     return 0;
// }

// pass by values :

// #include<iostream>
// using namespace std;


// int sum(int a, int b){
//     a = a + 10;
//     b = b + 10;
//     int sum = a + b;
//     return sum;
// }



// int main(){
//     int a = 5, b = 4;

//     cout<< sum(a,b) << endl;

//     cout<<a<<endl;
//     cout<<b<<endl;

//     return 0;
// }

// ex:2
// #include<iostream>
// using namespace std;

// void ChangeX(int x){
//     x = 2*x;
//     cout << "x = " << x << endl;
// }

// int main(){
//     int x = 5;

//     ChangeX(x);

//     cout << "x = " << x << endl;

//     return 0;
// }

// practice question 1 : cal the sum of digits :

// #include<iostream>
// using namespace std;

// int main(){
//     int num = 12345;

//     int digitSum = 0;
//     while (num > 0) {
//         int lastDigit = num%10;
//         num = num/10;
//         digitSum += lastDigit;
//     } 

//     cout << digitSum << endl;


//     return 0;
// }

// 2nd apraoch :

// #include<iostream>
// using namespace std;

// int SumOfDigits(int num){
//     int digitSum = 0;

//     while(num > 0){
//         int lastDigit = num % 10;
//         num /= 10;
//         digitSum += lastDigit;
//     }
//     return digitSum;
// }

// int main(){
//     cout << "Sum = " << SumOfDigits(2356) << endl;

//     return 0;
// }

// practice question 2 : binomial coefficient :

// #include<iostream>
// using namespace std;

// int factorial(int n){
//     int fact = 1;

//     for(int i=1; i<=n; i++){
//         fact *= i;
//     }
//     return fact;
// }

// int nCr(int n, int r){
//     int fact_n = factorial(n);
//     int fact_r = factorial(r);
//     int fact_nmr = factorial(n - r);

//     return fact_n/(fact_r * fact_nmr);
// }


// int main(){
//     int n = 8, r = 2;

//     cout<<nCr(n,r);
    
//     return 0;
// }

// WAF to check if the number is prime or not :

// #include<iostream>
// using namespace std;

// int Prime(int n){
//     bool isPrime = true;
//     for(int i=2; i<=n-1; i++){
//         if(n%i == 0){
//             isPrime = false;
//             break;
//         }
//     }
//     if(isPrime == false){
//         cout<<"No. is non prime"<<endl;
//     }else{
//         cout<<"No. is  prime"<<endl;
//     }

//     return 0;
// }

// int main(){
    
//     Prime(10);

//     return 0;
// }

// WAF to print all prime numbers from 2 to N.

// #include<iostream>
// using namespace std;

// int Prime(int n){
//     bool isPrime = true;
//     for(int i=1; i<=n; i++){
//         if(n%i == 0){
//             isPrime = false;
//             // break;
//         } else{
//             cout<<i<<endl;
//         }
//     }
    
//     return 0;
// }

// int main(){
//     Prime(10);

//     return 0;
// }

// decimal to binary conversion :

// #include<iostream>
// using namespace std;

// int decToBinary(int decNum){
//     int ans = 0, pow = 1;

//     while (decNum > 0)
//     {
//         int rem = decNum % 2;
//         decNum /= 2;
        
//         ans += (rem * pow);
//         pow *= 10;
//     }
//     return ans;    
// }

// int main(){
//     int decNum = 50;

//     cout << decToBinary(decNum) << endl;
//     return 0;
// }

// binary to decimal conversion :

// #include<iostream>
// using namespace std;

// int binToDecimal(int binNum){
//     int ans = 0, pow = 1;

//     while(binNum > 0){
//         int rem = binNum % 10;
//         ans += rem * pow;

//         binNum /= 10;
//         pow *= 2;
//     }

//     return ans;
// }

// int main(){
//     cout << binToDecimal(1010)<<endl;

//     return 0;
// }

// bitwise & :

#include<iostream>
using namespace std;

int main(){
    int a = 3, b = 7;

    cout << (10 >> 1) << endl;

    return 0;
}