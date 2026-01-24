#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    void unionTwoArrays(vector<int>& nums1, vector<int>& nums2, int n1, int n2){
        unordered_map<int,int> freq;
        for(int i=0;i<n1;++i){
            freq[nums1[i]]++;
        }
        for(int j=0;j<n2;++j){
            freq[nums2[j]]++;
        }
        nums1.clear();
        //vector<int>res;
        for(auto& it: freq){
            nums1.push_back(it.first);
        }
        sort(nums1.begin(),nums1.end());
    }
};
int main(){
    vector<int>nums1={1,2,3,4,5,6,7,8,9,10};
    int n1=nums1.size();
    vector<int>nums2={2,3,4,4,5,11,12};
    int n2=nums2.size();
    Solution sol;
    sol.unionTwoArrays(nums1,nums2,n1,n2);
    for(int num: nums1){
        cout<<num<<" ";
    }
    
}
