#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int numberOccurences(vector<int>& nums, int n){
        if(n==0){
            return 0;
        }
        int Xor=0;
        for(int i=0;i<nums.size();++i){
            Xor=Xor^nums[i];
        }
        return Xor;
    }
};
int main(){
    vector<int>v1={2,2,1};
    int n=v1.size();
    Solution sol;
    int res1=sol.numberOccurences(v1,n);
    //int res2=sol.missingNumberAtoB(v1,n);
    cout<<res1<<endl;
    //cout<<res2;
}
