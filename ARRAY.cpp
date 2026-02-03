/*BASIC SYNTAX OF ARRAY*/
// #include <iostream>

// using namespace std;
// int main(){
//     int marks[5]={99,80,79,49,59};
//     cout<<marks;
// }

//     // int sz=sizeof(marks);
#include <iostream>

using namespace std;
int main(){
    int marks[5]={99,80,79,49,59};
    cout <<sizeof(marks);
}
// #include <iostream>
// using namespace std;
// int main()
// {
//     int size = 5;
//     int marks[5] = {99, 98, 78, 65, 46};
//     for (int i = 0; i < size; i++)
//     {
//         cout<<marks[i]<<"\n";
// ;

//     }

// }
/*SMALLEST IN ARRAY*/
// #include <iostream>
// #include <climits> // for INT_MAX
// using namespace std;

// int main() {
//     int array[] = {5, 15, 22, 1, -15, 24};//array creation
//     int size = 6;//size of array
//     int smallest = INT_MAX;//compare the first element with largest value

//     for (int i = 0; i < size; i++) {//compare from zero index to n-1
//         if (array[i] < smallest) {
//             smallest = array[i];
//         }
//     }

//     cout << "Smallest element: " << smallest << endl;

//     return 0;
// }
/*SMALLEST IN ARRAY*/
// #include <iostream>
// using namespace std;

// int main() {
//     int array[] = {5, 15, 22, 1, -15, 24};
//     int size = 6;

//     int smallest = array[0];  // start with the first element

//     for (int i = 0; i < size; i++) {  // start from index 1 now
//         if (array[i] < smallest) {
//             smallest = array[i];
//         }
//     }

//     cout << "Smallest element: " << smallest << endl;
//     return 0;
// }
/*FIND SMALLEST AND  FIND INDEX*/
// #include <iostream>
// using namespace std;
// int main()
// {
//     int array[] = {20, 67, 98, 6, 4};
//     int size = 5;
//     int smallest = array[0];
//     int index = 0;
//     for (int i = 1; i < size; i++)
//     {
//         if (array[i] < smallest)
//         {
//             smallest = array[i];
//         }
//     }
//         cout<<"smallest element of array is:"<<smallest<<
//         "\n";
//     }
/*linear search*/
// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={2,5, 6, 7, 8};
//     int size=5;
//     int target=60;
//     int index=0;
//     for(int i=0;i<size;i++){
//         if (arr[i]==target){
//           cout<<"linear search:"<<i;
//         }
//         else {
//            cout<<"-1";}
//     }
// // }
// #include<iostream>
// using namespace std;
// int main(){
    
//     int array1[]={1,2,3,4,5,6};
//     int array2[]={1,2,3,4,5,6};
//     int size=6;
//     int sumofarray=0;
//     int prodofarrray=0;
//     for(int i=0;i<size;i++){

    
//     int sumOfArray=array1[i]+array2[i];
//     int prodofarray=array1[i]*array2[i];
//     cout<<sumOfArray<<" ";}
//     cout<<"\n";
  
//     for(int i=0;i<size;i++){
//      int prodofarray=array1[i]*array2[i];
//     cout<<prodofarray<<" ";

// }
// return 0;
// }

