#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    vector<int> unionTwoArrays(vector<int>& nums1, vector<int>& nums2, int n1, int n2){
        int i=0,j=0;
        vector<int>union1;
        while(i<n1 && j<n2){
            int val=0;
            if(nums1[i]<nums2[j]){
                val=nums1[i++];
            }else if(nums2[j]<nums1[i]){
                val=nums2[j++];
            }else{
                val=nums1[i];
                ++i;
                ++j;
            }
            if(union1.empty()|| union1.back()!=val){
                union1.push_back(val);
            }
        }
        while(i<n1){
                union1.push_back(nums1[i]);
                ++i;
            }
            while(j<n2){
                union1.push_back(nums2[j]);
                ++j;
            }
        return union1;
    }
};
int main(){
    vector<int>v1={1,2,3,4,5};
    vector<int>v2={2,3,4,4,5};
    Solution sol;
    vector<int>res=sol.unionTwoArrays(v1,v2,v1.size(),v2.size());
    for(int num: res){
        cout<<num<<" ";
    }
}
