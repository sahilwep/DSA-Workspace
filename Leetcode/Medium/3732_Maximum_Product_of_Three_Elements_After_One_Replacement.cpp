/*

//  3732. Maximum Product of Three Elements After One Replacement


//  Problem Statement: 
    - You are given an integer array nums.
    - You must replace exactly one element in the array with any integer value in the range [-105, 105] (inclusive).
    - After performing this single replacement, determine the maximum possible product of any three elements at distinct indices from the modified array.
    - Return an integer denoting the maximum product achievable.

 
// Example:
    Example 1:
        Input: nums = [-5,7,0]
        Output: 3500000
        Explanation: Replacing 0 with -105 gives the array [-5, 7, -105], which has a product (-5) * 7 * (-105) = 3500000. The maximum product is 3500000.

    Example 2:
        Input: nums = [-4,-2,-1,-3]
        Output: 1200000
        Explanation: 
            Two ways to achieve the maximum product include:
                [-4, -2, -3] → replace -2 with 105 → product = (-4) * 105 * (-3) = 1200000.
                [-4, -1, -3] → replace -1 with 105 → product = (-4) * 105 * (-3) = 1200000.
            The maximum product is 1200000.

    Example 3:
        Input: nums = [0,10,0]
        Output: 0
        Explanation: There is no way to replace an element with another integer and not have a 0 in the array. Hence, the product of all three elements will always be 0, and the maximum product is 0.


// Observations:
    - Given nums
    - we can replace exactly one elements in the array with any integer value in range: [-1e5, 1e5]
    - after performing the single replacement, determine the maximum possible product of any three elements at distinct indices from the modified array.
    - Return an integer denoting the maximum product achievable.

    // Approach:
        - we are certain that we will have atleast 3 elements in nums, means
        - we will have to pick two largest value from the nums
        - and we can multiply it by 1e5 to achieve largest value.
        - If we multiply two negative value: we can multiply and we can have +ve value.
        - if we have one negative value: we can multiply it by -1e5, and making whole positive.
        - else if we have all positive, the also we can make whole positive.
        - We only have to pick 2 maximum value:
            - we can first modified all the -ve value to positive: and try finding the two largest value.

        // Complexity:
            - TC: O(n)
            - SC: O(1)

*/

#include<bits/stdc++.h>
#include<algorithm>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int first = INT_MIN;
        int second = INT_MIN;
        for(auto v: nums) {
            int val = abs(v);

            if(val > first) {
                second = first;
                first = val;
            } else if (val > second) {
                second = val;
            }
        }

        
        return (long long)(1e5 * first * second);
    }
};