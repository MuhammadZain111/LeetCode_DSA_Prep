#include<iostream>
#include <unordered_map>
using namespace std;

int main() {


//Here probelm is we have to Sum the Two digits whose sum is equal to the target value and we have to return the index of those two digits. 


    int arr[7] = {5, 2,11,7,15};
    
    int target = 9;
    int n = 4;
    
    unordered_map<int, int> mp;
 
    for (int i = 0; i < n; i++) {
        
        int complement = target - arr[i];
               
        if (mp.find(complement)!=mp.end())
        {
        cout << "Pair found at indices: "
                 << mp[complement] << " and " << i << endl;

            cout << "Numbers are: "
                 << complement << " and " << arr[i] << endl;

            return 0;
        }

        // Store current element with its index
        mp[arr[i]] = i;
        
        
    }

 }
 
 
