#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    void merge(int low,int mid, int high,vector<int>& arr){
        vector<int>temp;
        int left=low,right=mid+1;
        while(left<=mid && right<=high){
            if(arr[left]<=arr[right]){
                temp.push_back(arr[left]);
                ++left;
            }else{
                temp.push_back(arr[right]);
                ++right;
            }
        }
        while(left<=mid){
            temp.push_back(arr[left]);
            ++left;
        }
        while(right<=high){
            temp.push_back(arr[right]);
            ++right;
        }
        for(int i=low;i<=high;++i){
            arr[i]=temp[i-low];
        }
    }
    void mergeSort(int low,int high, vector<int>& arr){
        if(low>=high){
            return;
        }
        int mid=(low+high)/2;
        mergeSort(low,mid,arr);
        mergeSort(mid+1,high,arr);
        merge(low,mid,high,arr);
    }
};
int main(){
    vector<int>arr={3,2,8,5,1,4,23};
    int low=0,high=arr.size()-1;
    Solution sol;
    sol.mergeSort(low,high,arr);
    for(int num: arr){
        cout<<num<<" ";
    }
}
