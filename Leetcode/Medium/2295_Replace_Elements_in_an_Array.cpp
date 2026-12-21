/*

//  2295. Replace Elements in an Array

//  Problem Statement: 
    - You are given a 0-indexed array nums that consists of n distinct positive integers. Apply m operations to this array, where in the ith operation you replace the number operations[i][0] with operations[i][1].
    - It is guaranteed that in the ith operation:
        - operations[i][0] exists in nums.
        - operations[i][1] does not exist in nums.
    - Return the array obtained after applying all the operations.

        
// Example:
    Example 1:
        Input: nums = [1,2,4,6], operations = [[1,3],[4,7],[6,1]]
        Output: [3,2,7,1]
        Explanation: We perform the following operations on nums:
            - Replace the number 1 with 3. nums becomes [3,2,4,6].
            - Replace the number 4 with 7. nums becomes [3,2,7,6].
            - Replace the number 6 with 1. nums becomes [3,2,7,1].
            We return the final array [3,2,7,1].

    Example 2:
        Input: nums = [1,2], operations = [[1,3],[2,1],[3,2]]
        Output: [2,1]
        Explanation: We perform the following operations to nums:
            - Replace the number 1 with 3. nums becomes [3,2].
            - Replace the number 2 with 1. nums becomes [3,1].
            - Replace the number 3 with 2. nums becomes [2,1].
            We return the array [2,1].

 

// Observations:
    - given 0-indexed array nums that consist of n dinstic positive integer.
    - apply m operations to this array, where ith operations you replace the number operations[i][0] with operations[i][1].
    - It is guarantee that in the ith operations:
        - operations[i][0] exist in nums.
        - operations[i][1] doesn't exist in nums.
    - return the array obtained after applying all the operations.


    // Approach:
        - from the given operations:
            - we will have to replace the operations[i][0] with operations[i][1] in nums
                - we are grantee that operations[i][0] exist and operations[i][2] doesn't exist.
            - and after everything we will have to return the array.
        - We will have to preserve the original array position.
        - and while changing we will remove that from array and place new num at the same position.
        - we can use something like map, to process this.

        // Complexity:
            - TC: O(n + m)
            - SC: O(n + m)


*/

#include<bits/stdc++.h>
#include<algorithm>
using namespace std;


// better solution:
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();

        // Preserve the original array positions:
        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        // now overwrite the map, with given operations:
        for(auto it: operations) {
            mp[it[1]] = mp[it[0]];
            mp.erase(it[0]);
        }

        // Now, build the answer:
        vector<int> ans(n);
        for(auto &[num, idx]: mp) {
            ans[idx] = num;
        }

        return ans;
    }
};


// Accepted Solution:
class Solution_ {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();

        // Preserve the original array positions:
        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        // now overwrite the map, with given operations:
        for(auto it: operations) {
            int num = it[0], newNum = it[1];

            int pos = mp[num];  // get the original num position.
            mp.erase(num);      // remove the given num from map.

            mp[newNum] = pos;   // insert the new num with the original position.
        }

        // Now, build the answer:
        vector<int> ans(n);
        for(auto &[num, idx]: mp) {
            ans[idx] = num;
        }

        return ans;
    }
};