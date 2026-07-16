//ternary statements :

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 90;

//     cout<<(n>0?"positive":"negative")<<endl;

//     return 0;
// }

//Loops --> while :
//ex1:
// #include<iostream>
// using namespace std;

// int main(){

//     int count = 1;
//     while(count <= 50){
//         cout<<count<<endl;;
//         count++;
//     }

//     return 0;
// }

//ex2:
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 50;
//     int count = 1;

//     while(count <= n){
//         cout<<count<<endl;
//         count++;
//     }

//     return 0;
// }

//For Loop:
// #include<iostream>
// using namespace std;

// int main(){
//     int count = 10;

//     for (int i = 1; i <= count; i++)
//     {
//         cout<<i ;
//     }
    

//     return 0;
// }

//print the numbers in a gap of 2 ---> 1,3,5,7: uptil 10

// #include<iostream>
// using namespace std;

// int main(){
//     int count = 10;

//     for (int i = 1; i <= count; i= i+2)
//     {
//         cout<<i ;
//     }
//     return 0;
// }

// calculate the sum of numbers from 1 to n using for loop:

// #include<iostream>
// using namespace std;

// int main(){
//     int sum = 0;
//     int n = 10;

//     for(int i = 0; i <= n ;i++){
//         sum = sum + i;
//     }

//     cout<<sum<<endl;

//     return 0;
// }

//calculate the sum of n numbers using while loop:

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     int sum = 0;
//     int i = 0;

//     while(i < n){
//          i = i + 1;
//          cout<<i<<" ";
//         sum = sum + i;
//     }

//     cout<<sum;
//     return 0;
// }


//print sum of odd numbers from 1 to 10 using for loop:


// #include<iostream>
// using namespace std;

// int main(){
//     int sum = 0;
//     int n = 10;

//     for(int i = 1; i <= n; i++){
//         if(i%2 != 0){
//             sum = sum + i;
//         }    
//     }
//     cout<<sum<<endl;
//     return 0;
// }


//print sum of odd numbers from 1 to 10 using while loop:

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 10, sum = 0,i=0;

//     while(i < n){
//         i = i + 1;
//         if(i%2 != 0){
//             sum = sum + i;    
//         }
//     }
//     cout<<sum<<endl;

//     return 0;
// }


// check if the number is prime or not:

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 9;
//     bool isPrime = true;

//     for(int i = 2; i <= (n-1);i++){
//         if(n%i == 0){
//             isPrime = false;
//         }
//         break;
//     }
//     if(isPrime == false){
//         cout<<"The number is not prime";
//     }
//     else{
//         cout<<"The number is prime";
//     }

//     return 0;
// }

// NESTED LOOPS : 

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     for(int i=1;i<=n;i++){
//         int m = 5;
//         for(int j=1;j<=m;j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// print sum of numbers from which are divisible by 3:

// #include<iostream>
// using namespace std;

// int main(){
//     int sum = 0;
//     int n = 10;

//     for(int i=1;i<=n;i++){
//         if(i%3 == 0){
//             sum = sum + i;
//         }
//     }

//     cout<<"sum = "<<sum<<endl;
//     return 0;
// }

// print factorial of a number:

// #include<iostream>
// using namespace std;

// int main(){
//     int fact = 1;
//     int n = 6;

//     for(int i=1;i<=n;i++){
//         fact = fact * i;
//     }

//     cout<<"factorial = "<<fact<<endl;
//     return  0;
// }

//square from the lines:

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     for(int i=1;i<=n;i++){
//         int m = 4;
//         for(int j=1;j<=m;j++){
//             cout<<j;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// print characters in square : 

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     for(int i=1;i<=n;i++){
//         char ch = 'A';
//         for(int j=1;j<=n;j++){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }
//         cout<<endl;
//     }
    
// }

// print the numbers in sequence : 
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 3;
//     int num = 1;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             cout<<num<<" ";
//             num = num + 1;
//         }
//         cout<<endl;
//     }
//     return 0;
// }

// print characters in sequence : 
// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;
//     char ch = 'A';

//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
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
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<i+1;j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

//print the characters in pattern : 

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=1;i<=n;i++){
//         for(int j=1;j<j+1;j++){
//             cout<<ch<<" ";
//         }
//         ch = ch + 1;
//         cout<<endl;
//     }

//     return 0;
// }

