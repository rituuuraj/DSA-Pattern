#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Squares of a Sorted Array
//Solve on Leetcode-977
//Approach-1/Brute Force
class Solution{
    public:
    vector<int>sortedSquares(vector<int>&nums){
        int n=nums.size();
        vector<int>ans;//Store Squre
        for(int i=0; i<n;i++){
            ans.push_back(nums[i]*nums[i]);//Squre ans fill Squre Value
        }
        sort(ans.begin(),ans.end());//Sort Ans Array 
        return ans;
    }
};
//Approach-2/Better
class Solution{
    public:
    vector<int>sortedSquares(vector<int>&nums){
        int n=nums.size();
        vector<int>ans(n);
        int low=0,high=n-1;
        int indx=n-1;
        while(low<=high){
            int leftsqure=nums[low]*nums[low];//Left Element Squre
            int rightsqure=nums[high]*nums[high];//Right Element Squre
            if(leftsqure> rightsqure){//Compare
                ans[indx]=leftsqure;//Fill Ans array
                low++;
            }else{
                ans[indx]=rightsqure;
                high--;
            }
            indx--;
        }
        return ans;
    }
};
int main(){
    Solution sol;
    vector<int>nums={-4,-1,0,3,10};
    vector<int>ans=sol.sortedSquares(nums);
    for(auto it : ans){
        cout<<it<<" ";
    }
    return 0;
}