// #include<iostream>
// using namespace std;

// int main(){
//     int a = 4,b = 8;

//     cout<<(10 >> 2)<<endl;

//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     cout<< sizeof(int) <<endl;
//     cout<<sizeof(long int)<<endl;
//     cout<<sizeof(short int)<<endl;
//     cout<<sizeof(long long int)<<endl;

//     unsigned int x = -10;
//     cout<<x<<endl;
//     return 0;
// }

#include <iostream>
using namespace std;

bool isPowerOfTwo(int n) {
    return n > 0 && (n & (n - 1)) == 0;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (isPowerOfTwo(num))
        cout << num << " is a power of 2.\n";
    else
        cout << num << " is NOT a power of 2.\n";

    return 0;
}
