#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    bool LinearSearch(vector<int>& arr, int n,int search){
        bool check=false;
        for(int i=0;i<arr.size();++i){
            if(arr[i]==search){
                check=true;
            }
        }
        return check;
    }
};
int main(){
    vector<int> arr={1,2,3,4,5,6,7};
    int n=arr.size(), search=8;
    Solution sol;
    bool check=sol.LinearSearch(arr,n,search);
    cout<<check;
}
