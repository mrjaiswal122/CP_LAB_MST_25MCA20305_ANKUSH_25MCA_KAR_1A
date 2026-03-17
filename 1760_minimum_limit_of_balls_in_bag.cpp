#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int prevX = 0;
        int low =1;
        int high=0;
        for(int i = 0;i<nums.size();i++){
            if(nums[i]>high){
                high = nums[i];
            }
        }
        while(low<=high){
            int x = low + (high-low)/2;
            long long totalOperation=0;
            for(int balls:nums){
                totalOperation+=(long long )(balls-1)/x;
            }
            if(totalOperation<=maxOperations){
                high = x-1;
                prevX = x;
            }else{
                low=x+1;
            }
        }
        return prevX;
    }
};