#include<istream>
using namespace std;
#include<bits/stdc++.h>
//Remove Duplicates from Sorted Array
//Solve On Leetcode-26
//Approach-1/Brute Force
class solution{
    public:
    int removeduplicate(vector<int>&nums){
        int n=nums.size();
        if(n==0){//Edge Case
            return 0;
        }
        vector<int>temp;//Store all unique value
        temp.push_back(nums[0]);
        for(int i=1; i<n; i++){
            if(nums[i] != nums[i-1]){//fill unique Value in Temp Vector
                temp.push_back(nums[i]);
            }
        }
        for(int i=0; i<temp.size(); i++){//Transfer all element temp to nums
            nums[i]=temp[i];
        }
        return temp.size();
    }
};
//Approach-2/Optimized
class solution{
    public:
    int removeduplicate(vector<int>&nums){
    int n=nums.size();
    if(n==0){//Edge Case
        return 0;
    }
    int cnt=1;
    int i=0;
    int j=i+1;
    while(j<n){
        if(nums[j] == nums[j-1]){//Skip Dublicate Value
            j++;
            continue;
        }else{
            nums[i+1]=nums[j];//Store unique value
            i++;
            j++;
            cnt++;
        }
    }
    return cnt;
}
};
int main(){
    solution sol;
    vector<int>nums={0,0,1,1,1,2,2,3,3,4};
    int num=sol.removeduplicate(nums);
    for(int i=0; i<num; i++){
        cout<<nums[i]<<" ";
    }

    return 0;
}