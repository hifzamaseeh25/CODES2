//BRUTE FRORCE
// #include<iostream>
// #include <vector>
// using namespace std;
// vector<int>pairsum(vector<int>nums,int target){
//      int n=nums.size();
//      vector<int> ans;
//      for(int i=0;i<n;i++){
//        for(int j=i+1;j<n;j++){
//         if(nums[i]+nums[j]==target){
//             ans.push_back(i);
//             ans.push_back(j);
//             return ans;
//         }
//        }
//        }
//        return ans;

// }

// int main(){
//     vector<int>nums={2,7,11,15};
//     int target =9;
//     vector<int> ans =pairsum(nums,target);
//     cout<<ans[0]<<" ,"<<ans[1]<<endl;
//     return 0;

// }
//TWO POINTER APPROACH
#include <iostream>
#include<vector>
using namespace std;
vector<int>Pairsum(vector<int>vect,int target){
    vector<int>ans;
    int n=vect.size();
    int i=0;int j=n-1;

   while(i<j){
    int Pairsum=vect[i]+vect[j];

    if(Pairsum>target){
       j--;
    }
    if(Pairsum<target){
       i++;
    }
    if(Pairsum==target){
        ans.push_back(i);
        ans.push_back(j);
        return ans;
   }
}
return ans;
}
int main(){
   vector<int>vect={2,7,11,15};
   int target =9;
   vector<int>ans=Pairsum(vect,target); 
   cout<<ans[0]<<" ,"<<ans[1]<<endl;
        return 0;


}