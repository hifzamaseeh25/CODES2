/*SYNTAX OF VECTOR*/
/*1 WAY*/
// #include<iostream>
// #include <vector>
// using namespace std;
// int main(){
//     vector<int>vec;
    
//     cout<<vec;
// }
/*2 WAY*/
// #include<iostream>
// #include <vector>
// using namespace std;
// int main(){
//     vector<int>vec={1,2,3};
    
//     cout<<vec[0];
// }
/*3 WAY BY GIVING SIZE AND THE NUMB*/
// #include<iostream>
// #include <vector>
// using namespace std;
// int main(){
//     vector<int>vec(8,0);
    
//     cout<<vec[0]<<"\n";
//     cout<<vec[1];
// }
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec(5,0);
//     for(int i:vec){
//     cout<<i<<"\n";
//     }

// }
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<char>vec={'a','b','c','d'};//vec is name of the vector
//     for(char i:vec){//for each loop syntax 
//     cout<<i<<"\n";
//     }

// }
//SINGLE NUMBER
// #include <iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int>vec={1,2,1,2,3};
//     int ans=0;
//     for(int value:vec){
//         ans=ans^value;}
//         cout<<ans<<"\n";
    
// }
//LINEAR SEARCH
// #include <iostream>
// using namespace std;
// int main(){
// int array[]={1,2,3,4,5};
// int size=5;
// int target=4;
// for(int i=0;i<size;i++){
//      if (array[i]==target){
//         cout<<"target found"<<i;
//      }
// }
// }
//fUNCTIONS OF VECTORS
#include <iostream>
#include<vector>
using namespace std;
int main(){
   vector<int>vec;
   cout<<"size="<<vec.size()<<"\n";
   
   vec.push_back(25);
   vec.push_back(35);
   vec.push_back(45);
   cout<<"size after push="<<vec.size()<<endl;
   vec.pop_back();
   cout<<"size after pop="<<vec.size()<<endl;
   cout<<vec.front()<<endl;
   cout<<vec.back()<<endl;
   cout<<vec.at(1)<<endl;

}