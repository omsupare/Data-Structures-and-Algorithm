// #include<iostream>
// using namespace std;


// int main(){
//     int marks[5] = {99, 100, 54, 36, 88};
//     marks[3] = 45;

//     double price[65];

//     cout << marks[3] <<endl;

//     return 0;
// }

// loops in array : 
// ex: 1
// #include<iostream>
// using namespace std;


// int main(){
//     int marks[5] = {99, 100, 54, 36, 88};
//     int size = 5;

//     for(int i=0; i<size; i++){
//         cout << marks[i] <<endl;
//     }

//     return 0;
// }

// ex: 2
// #include<iostream>
// using namespace std;

// int main(){
//     int size = 5;
//     int marks[size];

//     for(int i=0; i<size; i++){
//         cin>>marks[i];
//     }

//     for(int i=0; i<size; i++){
//         cout<<marks[i]<<endl;
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int nums[] = {5, 15, 22, 1, -15, -24};
//     int size = 6;

//     int smallest = INT_MAX;
//     int largest = INT_MIN;

//     for(int i=0; i<size; i++){
        // if(nums[i] < smallest){
        //     smallest = nums[i];
        // }

//         smallest = min(nums[i], smallest);
//         largest = max(nums[i], largest);
//     }

//     cout<<"Smallest = "<<smallest<<endl;
//     cout<<"Largest = "<<largest<<endl;

//     return 0;
// }

// smallest and largest jis index pr stored hai uski value :

// #include<iostream>
// using namespace std;

// int main(){
//     int nums[] = {5, 15, 12, 1, -15, -24};
//     int size = 6;

//     int smallest = INT_MAX;
//     int largest = INT_MIN;

//     for(int i=0; i<size; i++){
//         smallest = min(nums[i], smallest);{
//             int small = nums[i];
//             cout<<small;
//         }
        
//         largest = min(nums[i], smallest);{
//             int large = nums[i];
//             cout<<large;
//         }
        
//         // cout<< nums[i]<<endl;
//     }

//     cout<<"smallest = "<<smallest<<endl;
//     cout<<"largest = "<<largest<<endl;

//     return 0;
// }

// referance :

// #include<iostream>
// using namespace std;

// void changeArr(int arr[], int size){
//         cout <<"in function \n";
//         for(int i=0; i<size; i++){
//                 arr[i] = 2*arr[i];
//         }
// }

// int main(){
//         int arr[] = {1,2,3};

//         changeArr(arr, 3);

//         cout<<"in main\n";
//         for(int i=0; i<3; i++){
//                 cout<<arr[i]<<" ";
//         }
//         cout<<endl;

//         return 0;
// }

// Reverse Array :

// #include<iostream>
// using namespace std;

// void reverseArray(int arr[], int sz) {
//         int start=0, end = sz-1;

//         while(start < end){
//                 swap(arr[start], arr[end]);
//                 start++;
//                 end--;
//         }
// }

// int main(){
//         int arr[] = {4,2,7,8,1,2,5};
//         int sz = 7;

//         reverseArray(arr, sz);

//         for(int i=0; i<sz; i++){
//                 cout<< arr[i] <<" ";
//         }
//         cout << endl;

//         return 0;
// }

// WAF to cal sum & prod of all nums in array :

// #include<iostream>
// using namespace std;

// void calculateSumAndProduct(int nums[], int size){
//         int sum = 0;
//         int product = 1;

//         for(int i=0; i<size; ++i){
//                 sum +=  nums[i];
//                 product *= nums[i];
//         }

//         cout<<"Sum : "<<sum<<endl;
//         cout<<"Product : "<<product<<endl;
// }

// int main(){
//         int arr[] = {3,4,5};
//         int n = sizeof(arr)/ sizeof(arr[0]);
//         calculateSumAndProduct(arr,n);

//         return 0;
// }

// WAF to swap minimum and maximum of array :
