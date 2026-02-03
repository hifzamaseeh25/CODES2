#include <iostream>
#include<vector>
using namespace std;
vector<int> productItself(vector<int>vec){
   int  prod=1;
   int n=vec.size();
   vector<int>ans(n);
   for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(i!=j){
            prod*=vec[j];
        }
        return ans;
    }

   }

}
int main(){
    vector<int>vec={1,2,3,4};
    vector<int> result = productItself(vec);
    cout<<result;
}