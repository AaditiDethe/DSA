# include<iostream>
# include<vector>

using namespace std;

class Solution{
    public:
    void sortArray(vector<int> &arr, int n){
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-i-1;j++){
                if(arr[j]>arr[j+1]){
                    swap(arr[j],arr[j+1]);
                }
            }
        }
    }
};

int main(){
    Solution obj;
    vector<int> arr = {5,4,3,2,1};

    obj.sortArray(arr,arr.size());

    for(int i=0;i<arr.size();i++){
        cout << arr[i] << " ";
    }

}