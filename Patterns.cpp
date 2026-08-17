// Square Pattern:

// #include<iostream>
// using namespace std;

// int main(){ 
//     int n = 4;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

//printing characters in square:

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 5;

//     for(int i=0; i<n; i++){
//         char ch = 'A';
//         for(int j=0; j<n; j++){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }
//     cout<<endl;
//     }

//     return 0;
// }

//print the numbers in sequence:

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 3;
//     int num = 1;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             cout<<num<<" ";
//             num = num + 1;
//         }
//         cout<<endl;
//     }


//     return 0;
// }

//Triangle Pattern :

//Print stars:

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

//Print triangle pattern with numbers:

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     int num = 1;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i+1; j++){
//             cout<<i+1<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

//Print the characters in continuous mannar:

// A
// B B 
// C C C
// D D D D

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n; i++){
        
//         for(int j=0; j<i+1;j++){
//             cout<<ch<<" ";
            
//         }
//         ch = ch + 1;
//         cout<<endl;
//     }

//     return 0;
// }

//Print a pattern in the form of triangle in continous manner:

//1
//1 2
//1 2 3
//1 2 3 4

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<i+1;j++){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

//Reverse Triangle Loop :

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

//Floyd's Triangle:

//1
//2 3
//4 5 6
//7 8 9 10

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     int num = 1;

//     for(int i=0; i<n; i++){
//         for(int j=i+1; j>0; j--){//backwards => i+1
//             cout<<num<<" ";
//             num = num + 1;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

// floyds triangle using characters:

//A
//B C
//D E F
//G H I J

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n ;i++){
//         for(int j=i+1; j>0;j--){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }
//         cout<<endl;
//     }

//     return 0;
// }

//Reverse triangle using characters : 
//A
//B A
//C B A
//D C B A

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch = 'A';

//     for(int i=0; i<n; i++){
//         for(int j=i+1; j>0;j--){
//             cout<<ch<<" ";
//             ch = ch + 1;
//         }

//         cout<<endl;
//     }

//     return 0;
// }


//Inverted Triangle :
// 1 1 1 1
//   2 2 2
//     3 3
//       4

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     int num = 1;

//     for(int i=0; i<n; i++){
//         for(int j=0; j<i ;j++){
//             cout<<" ";
//         }
//         for(int j=0; j<n-i; j++){
//             cout<<(i+1);
//         }
//         cout<<endl;
//     }

//     return 0;
// }

//Characters form inverted triangle print krna hai..

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;
//     char ch ='A';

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

//Pyramid Pattern:
// n=4

//      1
//    1 2 1
//  1 2 3 2 1
// 1 2 3 4 3 2 1

// #include<iostream>
// using namespace std;

// int main(){
//     int n= 8  ;

//     for(int i=0; i<n; i++){
//         //spaces
//         for(int j=0; j<n-i-1; j++){
//             cout<<" ";
//         }

//         //num1
//         for(int j=1;j<=i+1;j++){
//             cout<<j;
//         }

//         //num2
//         for(int j=i;j>=1;j--){
//             cout<<j;   
//         }

//         cout<<endl;
//     }

//     return 0;
// }

//Hollow Diamond:
//      *
//   *      *
// *         *
//  *       *
//      *

// #include<iostream>
// using namespace std;

// int main(){
//     int n = 4;

//     //top
//     for(int i=0; i<n ;i++){
//         for(int j=0; j<n-i-1;j++){
//             cout<<" ";
//         }

//         cout<<"*";

//         if(i != 0){
//             //spaces
//             for(int j=0; j<2*i-1; j++){
//                 cout<<" ";
//             }

//             cout<<"*";
//         }
//         cout<<endl;
//     }
    
//     //bottom:
//     for(int i=0; i<n-1; i++){
//         //spaces
//         for(int j=0; j<i+1; j++){
//             cout<<" ";
//         }

//         cout<<"*";

//         if(i != n-2){
//             //spaces
//             for(int j=0; j<2*(n-i)-5;j++){
//                 cout<<" ";
//             }
//             cout<<"*";
//         }
//         cout<<endl;
//     }

//     return 0;
// }

