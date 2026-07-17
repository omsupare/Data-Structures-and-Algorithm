// vector syntax :
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector <int> vec = {1,2,3};
//     cout<<vec[0]<<endl; 

//     return 0;
// }

// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec (5,0);
//     cout << vec[0] << endl;
//     cout << vec[1] << endl;
//     cout << vec[2] << endl;
//     cout << vec[3] << endl;
//     cout << vec[4] << endl;

//     return 0;
// }

// ex: using for each loop
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<char> vec = {'a','b','c','d','e'};

//     for(char val : vec){
//         cout << val << endl;
//     }

//     return 0;
// }

// Vector Functions :
// 1. size

// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<char> vec = {'a','b','c','d','e'};
//     cout << "size = " << vec.size() <<endl;

//     for(char val : vec){
//         cout << val << endl;
//     }

//     return 0;
// }

// 2. push_back
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec;

//     cout << "size = " << vec.size() << endl;
//     vec.push_back(25);
//     vec.push_back(35);
//     vec.push_back(45);
//     cout << "after push_back size = " << vec.size() << endl;

//     for(int val : vec) {
//         cout << val << endl;
//     }
    
//     return 0;
// }

// Pop_back :
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec;

//     cout << "size = " << vec.size() << endl;
//     vec.push_back(25);
//     vec.push_back(35);
//     vec.push_back(45);
//     cout << "after push back size = " << vec.size() << endl;

//     vec.pop_back();

//     for(int val : vec)
//     {
//         cout << val << endl;
//     }
//     return 0;
// }

// front,back and at :
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> vec;

//     cout << "size = " << vec.size() << endl;
//     vec.push_back(25);
//     vec.push_back(35);
//     vec.push_back(45);
//     cout << "after push back size = " << vec.size() << endl;

//     vec.pop_back();

//     cout << vec.front() << endl;
//     cout << vec.back() << endl;
//     cout << vec.at(2) << endl;

//     return 0;
// }

// static and dynamic memory allocation : 

#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec;

    vec.push_back(0);
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);

    cout << "size = " << vec.size() << endl;
    cout << "vector capacity = " << vec.capacity() << endl;

    return 0;
}