#include<iostream>
# include<vector>

using namespace std;

class Solution{
    public:
    int ArraySortedOrNot(vector<int> arr, int n){
        for(int i=1;i<n;i++){
            if(arr[i]>arr[i-1]){
                
            }
            else{
                return false;
            }
        }
        return true;
    }
};
int main(){
    Solution obj;
    vector<int> arr = {1,2,3,4,5};

    int result = obj.ArraySortedOrNot(arr,arr.size());

    cout << result;

}