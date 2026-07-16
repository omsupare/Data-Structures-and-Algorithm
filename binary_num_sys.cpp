// #include<iostream>
// using namespace std;

// int DecToBinary(int DecNum){
//     int ans=0, pow=1;  // pow ko 1 initialize kyu kiya??

//     while(DecNum > 0){
//         int rem = DecNum % 2;
//         DecNum = DecNum/2;

//         ans += (rem*pow);
//         pow = pow*10;
//     }
//     return ans;
// }

// int main(){
//     // int DecNum = 5;

//     // cout<<"Binary Number of 5 is : "<<DecToBinary(DecNum)<<endl;
//     for(int i=1;i<=10;i++){
//         cout<<i<<" = "<<DecToBinary(i)<<endl;
//     }
//     return 0;
// }

// Binary to decimal conversion:

#include<iostream>
using namespace std;

int BinToDecimal(int BinNum){
    int ans=0, pow=1;

    while(BinNum > 0){
        int rem = BinNum%10;
        ans += rem*pow;

        BinNum /= 10;
        pow *= 2;
    }
    return ans;
}

int main(){
    cout<<BinToDecimal(1010)<<endl;

    return 0;
}
