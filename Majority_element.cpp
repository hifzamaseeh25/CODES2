//BRUTE FORCE
//      #include <iostream>

// #include <vector>
// using namespace std;

// int majorityElement(vector<int> num) {
//     int n = num.size();

//     for (int val : num) {//IT PICKS ONE NUMBER AT TIME
//         int freq = 0;
//         for (int el : num) {//IT COUNTS THE FREQUENCY
//             if (el == val) {
//                 freq++;
//             }
//         }
//         if (freq > n / 2) {
//             return val;
//         }
//     }

//     return -1; // if no majority element exists
// }
// int main(){
//     vector<int>num={1,2,1,2,2,2};
//     int result=majorityElement(num);
//     cout<<result;
// }
//MORE OPTIMISE APPROACH
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int majorityElement(vector<int> num) {
//     int n = num.size();

//     // Step 1: Sort the array
//     sort(num.begin(), num.end());

//     // Step 2: Frequency counting
//     int freq = 1;
//     int ans = num[0];

//     for (int i = 1; i < n; i++) {
//         if (num[i] == num[i - 1]) {
//             freq++;
//         } else {
//             freq = 1;
//             ans = num[i];
//         }

//         if (freq > n / 2) {
//             return ans;
//         }
//     }

//     return -1; // if no majority element
// }

// int main() {
//     vector<int> num = {1, 2, 1, 2, 2, 2};

//     int result = majorityElement(num);
//     cout << "Majority element = " << result;

//     return 0;
// }
//MOORES ALGORITHM
// Core Logic (Boyer–Moore Majority Vote Algorithm)

// The idea is pair cancellation:

// If a number is the same as the current candidate, increase freq

// If it’s different, decrease freq

// When freq becomes 0, choose a new candidate

// 👉 The majority element (appearing more than n/2 times) can never be fully cancelled, so it remains at the end.
#include<iostream>
#include<vector>
using namespace std;
int majorityElement (vector<int>num){
    int freq=0;
    int ans=0;
    int n=num.size();
    for(int i=0;i<n;i++){
        if(freq==0){
            ans=num[i];
        }
        if(ans==num[i]){
            freq++;
        }else{
            freq--;
         }
        }
        int count=0;
        for(int val:num){
            if(val==ans){
                count++;

            }
        }
        if(count>n/2){

    
    return ans;}
    else{
        return -1;
    }
    }
        int main(){
            vector<int>num={1,2,2,1,1};
            int result=majorityElement(num);
            cout<<result;
        }

