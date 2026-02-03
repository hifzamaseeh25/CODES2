/*SUBARRAY OF A GIVEN ARRAY*/
// #include <iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5};
//     int n=5;
//     for(int st=0;st<n;st++){//start of sub array index
//         for(int end=st;end<n;end++){//end of subarray index
//             for(int k=st;k<=end;k++){
//                 cout<<arr[k]<<" ";
//             }
//             cout<<"\n";
//         }
//     }
// }
#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5};
    int n=5;
    int max_sum=INT_MIN;
    for(int st=0;st<n;st++){
        int currentSum=0;
        
        for(int end=st;end<n;end++){
            currentSum+=arr[end];

            max_sum=max(currentSum,max_sum);
           
            

        }
    }
     cout<<max_sum<<" ";
}