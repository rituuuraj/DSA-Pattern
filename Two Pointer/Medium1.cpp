#include<iostream>
using namespace std;
#include<bits/stdc++.h>
//Three Sum
//Solve On leetcode-15
//Approach-1/Brute Force
class Solution{
    public:
    vector<vector<int>>threesum(vector<int>&nums){
        int n=nums.size();
        set<vector<int>>st;//Store All Unique Triplet Sum
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                for(int k=j+1; k<n; k++){
                    int sum=nums[i]+nums[j]+nums[k];

                    if(sum==0){
                        vector<int>temp={nums[i],nums[j],nums[k]};
                        sort(temp.begin(),temp.end());
                        st.insert(temp);
                    }

                }
            }
        }
        vector<vector<int>>ans(st.begin(),st.end());
        return ans;
    }
};
//Approach-2/Better
class Solution{
    public:
    vector<vector<int>>threesum(vector<int>&nums){
        int n=nums.size();
        set<vector<int>>uniquetriplt;
        for(int i=0; i<n; i++){
            int target=-nums[i];
            set<int>st;
            for(int j=i+1; j<n; j++){
                int third=target-nums[j];
                if(st.find(third) != st.end()){
                    vector<int>temp={nums[i],nums[j],third};
                    sort(temp.begin(),temp.end());
                    uniquetriplt.insert(temp);
                }
                st.insert(nums[j]);
            }
        }
        vector<vector<int>>ans(uniquetriplt.begin(),uniquetriplt.end());
        return ans;
    }
};
//Approach-2//optimized 
class Solution{
    public:
    vector<vector<int>>threesum(vector<int>&nums){
        sort(nums.begin(),nums.end());//Sort Array
        int n=nums.size();
        vector<vector<int>>ans;//Store All Unique Triplet Sum
        for(int i=0; i<n; i++){
            if(i>0 && nums[i]==nums[i-1]) continue;//Skip Dublicate
            int low=i+1,high=n-1;
            while(low<high){
                int sum=nums[i]+nums[low]+nums[high];
                if(sum==0){
                    ans.push_back({nums[i],nums[low],nums[high]});
                    low++;
                    high--;
                    while(low<high && nums[low] == nums[low-1]) low++;//Skip Dublicate
                    while(low<high && nums[high]==nums[high+1]) high--;//Skip Dublicate
                }else if(sum > 0){
                    high--;
                }else{
                    low++;
                }
            }
        }
        return ans;
    }
};
int main(){
    Solution sol;
    vector<int>nums={-1,0,1,2,-1,-4};
    vector<vector<int>>ans=sol.threesum(nums);
    for(auto it : ans){
        for(auto i : it){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    return 0;
}