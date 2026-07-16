// #include<iostream>
// using namespace std;

// int hello(){
//     cout<<"hello om\n";
//     return 3;
// }

// int main(){
//     int val=hello();
//     cout<<val<<endl;
//     hello();
//     hello();
//     hello();

//     return 0;
// }


//  Sum of two numbers:
// #include<iostream>
// using namespace std;

// double sum_num(double a, double b){
//     double sum = a + b;
//     return sum;
// };

// int main(){
//     cout<<sum_num(43.2,64.2)<<endl;
//     return 0;

// }


// Minimum of 2 no.s:
// #include<iostream>
// using namespace std;

// int min(int a, int b){
//     if(a < b){
//         return a;
//     }else{
//         return b;
//     }
// };

// int main(){
//     cout<<min(10, 6)<<endl;

//     return 0;
// }

//calculate sum of no.s from 1 to n:
// #include<iostream>
// using namespace std;

// int sum_of_no(int num){
//     int sum = 0;

//     for(int i=1; i<=num; i++){
//         sum += i;
//     }
//     return sum;
// };


// int main(){

//     cout<<sum_of_no(5)<<endl;
//     cout<<sum_of_no(10)<<endl;
    
//     return 0;
// }

// Factorial of number:

// #include<iostream>
// using namespace std;

// int fact_of_no(int n){
//     int fact = 1;
    
//     for(int i=1; i<=n ; i++){
//         fact *= i;
//     }
//     return fact;
// }

// int main(){
//     cout<<fact_of_no(5)<<endl;
//     return 0;
// }

// sum of digits of numbrs

// #include<iostream>>
// using namespace std;

// int sumOfDigits(int num){
//     int digsum = 0;

//     while(num>0){
//         int lastDig = num % 10;
//         num /= 10;

//         digsum += lastDig;
//     }
//     return digsum;
// }

// int main(){
//     cout<<"sum = "<<sumOfDigits(2365)<<endl;

//     return 0;
// }


//Binomial Coefficient nCr:

#include<iostream>
using namespace std;

int factorial(int n){
    int fact = 1;

    for(int i=1; i<=n; i++){
        fact *= i;
    }
    return fact;
}

int nCr(int n, int r){
    int fact_n = factorial(n);
    int fact_r = factorial(r);
    int fact_nmr = factorial(n-r);

    return fact_n / (fact_r * fact_nmr);
}

int main(){
    int n = 8, r = 2;
    cout<<nCr(n,r)<<endl;

    return 0;
}