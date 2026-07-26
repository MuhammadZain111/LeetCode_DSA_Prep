#include<iostream>
using namespace std;
int main(){

  int arr[5] = {1,2,3,4,5};

  int max=arr[0]
  //Now I will find the maximum element from the Array
   for (int i=0; i<5;  i++)
   {
    if(arr[i]<max)
    {
      max=arr[i]

    }
   }
    cout<<endl;
    return 0;
}