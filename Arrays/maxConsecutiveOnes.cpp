#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int maxConsecutiveOnes(vector<int>& nums, int n){
        if(n==0){
            return 0;
        }
        int count=0,maxcount=0;
        for(int i=0;i<nums.size();++i){
            if(nums[i]==1){
                count+=1;
                maxcount=max(maxcount,count);
            }else if(nums[i]==0){
                maxcount=max(maxcount,count);
                count=0;
            }
        }
        return maxcount;
    }
};
int main(){
    vector<int>v1={1, 0, 1, 1, 0, 1};
    int n=v1.size();
    Solution sol;
    int res1=sol.maxConsecutiveOnes(v1,n);
    //int res2=sol.missingNumberAtoB(v1,n);
    cout<<res1<<endl;
    //cout<<res2;
}
