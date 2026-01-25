#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int missingNumberAtoB(vector<int>& nums,int n){
        if(n==0){
            return 0;
        }
        int b=*max_element(nums.begin(),nums.end());
        int a=*min_element(nums.begin(),nums.end());
        int total=(b*(b+1))/2-((a-1)*a)/2;
        int sum=accumulate(nums.begin(),nums.end(),0);
        int maxsum=abs(total-sum);
        return maxsum;
    }
    int missingNumber(vector<int>& nums,int n){
        if(n==0){
            return 0;
        }
        int b=*max_element(nums.begin(),nums.end());
        int a=*min_element(nums.begin(),nums.end());
        int total=nums.size()*(nums.size()+1)/2;
        int sum=accumulate(nums.begin(),nums.end(),0);
        int maxsum=abs(total-sum);
        return maxsum;
    }
};
int main(){
    vector<int>v1={9990,9991,9992,9994};
    int n=v1.size();
    Solution sol;
    int res1=sol.missingNumber(v1,n);
    int res2=sol.missingNumberAtoB(v1,n);
    cout<<res1<<endl;
    cout<<res2;
}
