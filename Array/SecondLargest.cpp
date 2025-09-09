# include<iostream>
# include<vector>
using namespace std;

class Solution{
public:
    int getSecondLargest(vector<int> &arr)
    {
        // code here
        int first = -1;
        int second = -1;
        for (int i = 0; i < arr.size(); i++)
        {
            if (arr[i] > first)
            {
                second = first;
                first = arr[i];
            }
            else if (arr[i] > second && arr[i] < first)
            {
                second = arr[i];
            }
        }
        return second;
    }
};

int main(){
    Solution obj;
    vector<int> arr = {2,3,6,6,7,5};

    int result = obj.getSecondLargest(arr);

    cout << result ;
    return 0;
}

