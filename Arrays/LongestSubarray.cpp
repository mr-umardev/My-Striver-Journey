#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int longestSubarray1(vector<int>& arr, int n, int k){
        int maxLength=0;
        for(int i=0;i<n;++i){
            for(int j=i;j<n;++j){
                int currentsum=0;
                for(int k=i;k<=j;++k){
                    currentsum+=arr[k];
                }
                if(currentsum==k){
                    maxLength=max(maxLength,j-i+1);
                }
            }
        }
        return maxLength;
    }
    int longestSubarray2(vector<int>& arr, int n, int k){
        int maxLength=0;
        int left=0,right=0;
         int sum=arr[0];
        while(right<n){
            while(left<=right && sum>k){
                sum-=arr[left];
                ++left;
            }
            if(sum==k){
                maxLength=max(maxLength,right-left+1);
            }
            ++right;
            if(right<n) sum+=arr[right];
        }
        return maxLength;
    }
};
int main(){
    vector<int>arr={10, 5, 2, 7, 1, 9};
    int n=arr.size();
    int k=15;
    Solution sol;
    int res1=sol.longestSubarray1(arr,n,k);
    int res2=sol.longestSubarray2(arr,n,k);
    cout<<res1<<" "<<res2;
}
