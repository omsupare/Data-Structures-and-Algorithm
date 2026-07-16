#include<iostream>
using namespace std;
// TERNARY STATEMENTS : 
int main(){
    int n = 70;
    cout<<(n > 0 ? "positive":"negative");
    return 0;
}

//LOOPS: 
//print numbers from 1 to 50:
#include<iostream>
using namespace std;

int main(){
    int count = 1;
    while(count<=50){
        cout<<count<<endl;
        count++;
    }
};

//PRINTING THE NUMBER FROM 1 TO 50:
#include<iostream>
using namespace std;

int main(){
    int n = 50;
    int i = 1;

    while(i <= n){
        cout<<i<<" ";
        i++;
    }

    return 0;
}

//FOR LOOP:
//printing no.s from 1 to 10:
#include<iostream>
using namespace std;

int main(){
    int n = 10;

    for(int i=1; i<=n; i++){
        cout<<i<<" ";
    }
    return 0;
}

//printing no.s in a gap of 2:
#include<iostream>
using namespace std;

int main(){
    int n = 10;

    for(int i=1; i<=n; i=i+2){
        cout<<i<<" ";
    }

    return 0;
}


//Calculate the sum of numbers from 1 to n:
#include<iostream>
using namespace std;

int main(){
    int n = 5;
    int sum = 0;

    for(int i=1; i<=n;i++){
        //sum = sum + i;
        sum+=i;
    }
    cout<<"sum = "<<sum;
    return 0;
}


//using while loop:
#include<iostream>
using namespace std;

int main(){
    int n = 5;
    int sum = 0;
    int i = 0;

    while(i < n){
        i = i + 1;
        cout<<i<<" ";
        sum = sum + i;
    }
    cout<<"\nsum = "<<sum;

    return 0;
}


//sum of odd numbers from 1 to n:

#include<iostream>
using namespace std;

int main(){
    int n = 10;
    int sum = 0;

    for(int i = 1; i <= n; i++){
        if(i%2 != 0){
            sum = sum + i;
        }
    };
    cout<<"sum = "<<sum;
}

//solve using while loop:

#include<iostream>
using namespace std;

int main(){
    int n = 10;
    int sum = 0;
    int i = 0;

    while(i < n){
        i = i+1;
        if(i%2 != 0){
            cout<<i<<" ";
            sum = sum + i;
        }
    }
    cout<<"\nsum of odd numbers = "<<sum;

    return 0;
}

//DO WHILE LOOP:
#include<iostream>
using namespace std;

int main(){
    // while(3>5){
    //     cout<<"hello world";
    // }

    do{
        cout<<"hello world";
    }while(3>5);

    return 0;
}


//print no of integers from 1 to n:
#include<iostream>
using namespace std;

int main(){
    int n = 50;
    int i = 0;

    do{
        i = i + 1;
        cout<<i<<" ";
    }while(i<50);

    return 0;
}


//check if the number is prime or not :
#include<iostream>
using namespace std;

int main(){
    int n = 7;
    bool isPrime = true;

    for(int i=2; i<=(n-1); i++){
        if(n%i == 0){
            isPrime = false;
            break;
        }
    }
    
    if(isPrime == false){
        cout<<"The number is non prime";
    }
    else{
        cout<<"The number is Prime";
    }
    return 0;
}


//NESTED LOOPS :
//Stars print:

#include<iostream>
using namespace std;

int main(){
    int n = 5;
    for(int i = 1; i<=n; i++){
        int m = 10;
        for(int j=1; j<=m; j++){
                cout<<"*";
            }
        cout<<endl;
    }
    
    return 0;
}

//sum of numbers divisible by 3:
#include<iostream>
using namespace std;

int main(){
    int n = 10;
    int sum = 0;

    for(int i=1; i<=n; i++){
        if(i%3 == 0){
            cout<<"The number divisible by 3 are "<<i<<" "<<endl;
            sum = sum + i;
        }
    }
    cout<<"Sum = "<<sum;
    return 0;
}

// Print Factorial of number N.

#include<iostream>
using namespace std;

int main(){
    int fact = 1;
    int n;

    cout<<"enter a number :";
    cin>>n;

    for(int i=1; i<= n;i++){
        fact = fact * i;
    }
    cout<<"factorial = "<<fact;

    return 0;

}