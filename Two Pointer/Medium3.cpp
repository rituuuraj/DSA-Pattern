#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Solve On Leetcode-16
//3sum Closest;
//Approach-1/Brute Force
class Solution{
    public:
    int threesumclosest(vector<int>&nums,int target){
        int n=nums.size();
        int closest=nums[0]+nums[1]+nums[2];
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                for(int k=j+1; k<n; k++){
                    int sum=nums[i]+nums[j]+nums[k];
                    if(abs(sum-target) < abs(closest-target)){
                        closest=sum;
                    }
                }
            }
        }
        return closest;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    int threesumclosest(vector<int>&nums,int target){
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int closest=nums[0]+nums[1]+nums[2];
        for(int i=0; i<n; i++){
            int low=i+1, high=n-1;
            while(low < high){
                int sum=nums[i]+nums[low]+nums[high];
                if(abs(sum-target) < abs(closest-target)){
                    closest=sum;
                }
                if(sum < target){
                    low++;
                }else if(sum > target){
                    high--;
                }else{
                    low++;
                }
            }
        }
        return closest;
    }
};

int main(){
    vector<int>nums={-1,2,1,-4};
    int target=1;
    Solution obj;
    cout<<"Sum="<<obj.threesumclosest(nums,target)<<endl;
    return 0;
}