/*

//  2104. Sum of Subarray Ranges


//  Problem Statement: 
    - You are given an integer array nums. The range of a subarray of nums is the difference between the largest and smallest element in the subarray.
    - Return the sum of all subarray ranges of nums.
    - A subarray is a contiguous non-empty sequence of elements within an array.

    
// Example:
    Example 1:
        Input: nums = [1,2,3]
        Output: 4
        Explanation: The 6 subarrays of nums are the following:
        [1], range = largest - smallest = 1 - 1 = 0 
        [2], range = 2 - 2 = 0
        [3], range = 3 - 3 = 0
        [1,2], range = 2 - 1 = 1
        [2,3], range = 3 - 2 = 1
        [1,2,3], range = 3 - 1 = 2
        So the sum of all ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.

    Example 2:
        Input: nums = [1,3,3]
        Output: 4
        Explanation: The 6 subarrays of nums are the following:
        [1], range = largest - smallest = 1 - 1 = 0
        [3], range = 3 - 3 = 0
        [3], range = 3 - 3 = 0
        [1,3], range = 3 - 1 = 2
        [3,3], range = 3 - 3 = 0
        [1,3,3], range = 3 - 1 = 2
        So the sum of all ranges is 0 + 0 + 0 + 2 + 0 + 2 = 4.

    Example 3:
        Input: nums = [4,-2,-3,4,1]
        Output: 59
        Explanation: The sum of all subarray ranges of nums is 59.

    

// Observations:
    - given array nums, The range of a subarray of nums is the difference b/w the largest and smallest element in the subarray.
    - Return the sum of all subarray range of nums.
    
    // Approach:
        - Given constrains for the nums is 1000, we can try quadratic solution.
        - get all the possible subarray, and compute the minimum and maximum nums in that range, and compute the sum.
        - store all the sum, and compute final sum.

        // Complexity:
            - TC: O(n^2)
            - SC: O(1)



*/

#include<bits/stdc++.h>
#include<algorithm>
using namespace std;


class Solution {
private:    
    typedef long long ll;
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        // Compute all the possible subarray:
        ll ans = 0;
        for(int i = 0; i < n; i++) {
            int mini = nums[i];
            int maxi = nums[i];
            for(int j = i; j < n; j++) {
                // compute max and min element:
                maxi = max(maxi, nums[j]);
                mini = min(mini, nums[j]);

                // add their sum into the answer:
                ans += maxi - mini;
            }
        }

        return ans;
    }
};