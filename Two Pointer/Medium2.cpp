//Four Sum
//Solve On leetcode-18
#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Approach-1/Brute Force
class Solution{
    public:
    vector<vector<int>>foursum(vector<int>&nums){
        int n=nums.size();
        set<vector<int>>st;
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                for(int k=j+1; k<n; k++){
                    for(int l=k+1; l<n; l++){
                        long long sum=nums[i]+nums[j]+nums[k]+nums[l];
                        if(sum==0){
                            vector<int>temp={nums[i],nums[j],nums[k],nums[l]};
                            sort(temp.begin(),temp.end());
                            st.insert(temp);
                        }
                    }
                }
            }
        }
        vector<vector<int>>ans(st.begin(),st.end());
        return ans;
    }
};
//Approach-2/Optimized
class Solution{
    public:
    vector<vector<int>>foursum(vector<int>&nums){
        sort(nums.begin(),nums.end());//Sort Array
        int n=nums.size();
        vector<vector<int>>ans;
        for(int i=0; i<n; i++){
            if(i>0 && nums[i]==nums[i-1]) continue;//Skip Dublicate
            for(int j=i+1; j<n; j++){
                if(j != i && nums[j]==nums[j-1]) continue;//Skip Dublicate
                int low=j+1,high=n-1;
                while(low<high){
                    long long sum=nums[i]+nums[j]+nums[low]+nums[high];
                    if(sum==0){
                        ans.push_back({nums[i],nums[j],nums[low],nums[high]});
                        low++;
                        high--;
                        while(low<high && nums[low] == nums[low-1]) low++;//Skip Dublicate
                        while(low<high && nums[high] == nums[high+1]) high--;//Skip Dublicate
                    }else if (sum > 0){
                       high--;
                    }else{
                        low++;
                    }
                }
            }
        }
        return ans;
    }
};
int main(){
    Solution sol;
    vector<int>nums={1,0,-1,0,-2,2};
    vector<vector<int>>ans=sol.foursum(nums);
    for(auto it : ans){
        for(auto i : it){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    return 0;
}