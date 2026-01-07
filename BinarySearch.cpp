#include<iostream>
#include<vector>
using namespace std;


class Solution{
    public:
    // Helper Function
    int binSearch(vector<int>& arr, int tar, int st, int end){
        if(st<= end){
            int mid = st +(end-st)/2;

            if(arr[mid]==tar) return mid;
            else if(arr[mid]<= tar){
                return binSearch(arr,tar,mid+1,end);
            } else{
                return binSearch(arr , tar, st, mid-1);
            }
        }
        return -1;
    }
    int search(vector<int>& arr, int tar){
        return binSearch(arr, tar, 0, arr.size()-1);
    }

};
int main(){
    Solution sol;
    vector<int> arr = {1,3,5,7,9,11};  //sorted array
    int target = 5;

    int result = sol.search(arr , target);

    if(result != -1)
    cout<<"Element found at index : "<<result <<endl;
else 
cout<<"Element not found!"<<endl;
return 0;
  
}