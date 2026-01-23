#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    void reverseArray(vector<int>& arr,int start, int end){
        while(start<end){
            swap(arr[start],arr[end]);
            ++start;
            --end;
        }
    }
    void rotateKelements(vector<int>& arr, int n, int k, string str){
        k=k%n;
        if(str=="right"){
           reverseArray(arr,0,n-1);
           reverseArray(arr,0,k-1);
           reverseArray(arr,k,n-1);
        }else if(str=="left"){
            reverseArray(arr,0,k-1);
            reverseArray(arr,k,n-1);
            reverseArray(arr,0,n-1);
        }
    }
};
int main(){
    vector<int> arr={1, 2, 3, 4, 5, 6, 7};
    int k;
    cout<<"Enter rotation no:"<<endl;
    cin>>k;
    string str;
    cout<<"Enter Rotation Type:"<<endl;
    cin>>str;
    int n=arr.size();
    Solution sol;
    sol.rotateKelements(arr,n,k, str);
    for(int num: arr){
        cout<<num<<" ";
    }
}
