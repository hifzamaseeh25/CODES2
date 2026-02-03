// #include<iostream>
// #include <vector>
// using namespace std;

// int most_water(vector <int> water){
//     int max_water=0;
//     for(int i=0;i<water.size();i++){
//         for(int j=i+1;j<water.size();j++){
//             int width=j-i;
//             int length=min(water[i],water[j]);
//             int area=width*length;
//             max_water=max(area,max_water);
//         }

//     }
//     return max_water;

// }
// int main(){
//     vector<int>water={1,8,6,2,5,4,8,3,7};
//     int ans=most_water(water);
//     cout<<ans;
// }
//MORE OPTIMAL-TWO POINTER APPROACH
#include<iostream>
#include <vector>

using namespace std;
int water_container(vector<int>water){
    int max_water=0;
    int left=0,right=water.size()-1;
    while(left<right){
        int width=right-left;
        int height=min(water[left],water[right]);
        int currentWater=height*width;
        max_water=max(max_water,currentWater);
        if(water[left]<water[right]){
            left++;
        }else{
            right--;
        }
        }
        return max_water;
    }

int main (){
   vector<int>water={1,8,6,2,5,4,8,3,7};
   int ans=water_container(water);
   cout<<ans;
}

