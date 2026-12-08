/*

//  2256. Minimum Average Difference


//  Problem Statement: 
    - You are given a 0-indexed integer array nums of length n.
    - The average difference of the index i is the absolute difference between the average of the first i + 1 elements of nums and the average of the last n - i - 1 elements. Both averages should be rounded down to the nearest integer.
    - Return the index with the minimum average difference. If there are multiple such indices, return the smallest one.
    - Note:
        The absolute difference of two numbers is the absolute value of their difference.
        The average of n elements is the sum of the n elements divided (integer division) by n.
        The average of 0 elements is considered to be 0.


// Example:
    Example 1:
        Input: nums = [2,5,3,9,5,3]
        Output: 3
        Explanation:
            - The average difference of index 0 is: |2 / 1 - (5 + 3 + 9 + 5 + 3) / 5| = |2 / 1 - 25 / 5| = |2 - 5| = 3.
            - The average difference of index 1 is: |(2 + 5) / 2 - (3 + 9 + 5 + 3) / 4| = |7 / 2 - 20 / 4| = |3 - 5| = 2.
            - The average difference of index 2 is: |(2 + 5 + 3) / 3 - (9 + 5 + 3) / 3| = |10 / 3 - 17 / 3| = |3 - 5| = 2.
            - The average difference of index 3 is: |(2 + 5 + 3 + 9) / 4 - (5 + 3) / 2| = |19 / 4 - 8 / 2| = |4 - 4| = 0.
            - The average difference of index 4 is: |(2 + 5 + 3 + 9 + 5) / 5 - 3 / 1| = |24 / 5 - 3 / 1| = |4 - 3| = 1.
            - The average difference of index 5 is: |(2 + 5 + 3 + 9 + 5 + 3) / 6 - 0| = |27 / 6 - 0| = |4 - 0| = 4.
            The average difference of index 3 is the minimum average difference so return 3.

    Example 2:
        Input: nums = [0]
        Output: 0
        Explanation:
            The only index is 0 so return 0.
            The average difference of index 0 is: |0 / 1 - 0| = |0 - 0| = 0.



// Observations:
    - Given 0-indexed integer array nums of length n
    - avg diff of index i is the abs diff b/w average of first i + 1 element of nums and the avg of last n - i + 1 elements.
    - Both avarages should be rounded down to the nearest integer.
    - Return the index with the minimum avg difference. If there are multiple such indices, return the smallest one.

    NOTE: 
        - abs diff of two number is the abs value of their difference.
        - avg of n element is the sum of the n element divides by(integer division) n.
        - avg of 0 element is considered to be 0.


    // Approach:
        - Compute prefix and suffix sum and the compute th3e abs difference for every possible index.
        - From all the finding we will try to return the minimum avg difference, and if we have multiple, then return with the smallest indices.

        // Complexity:
            - TC: O(n)
            - SC: O(1)

*/

#include<bits/stdc++.h>
#include<algorithm>
using namespace std;

// TC: O(n), SC: O(1)
class Solution {
private:
    typedef long long ll;
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        // Compute the minAvg Diff:
        ll pref = 0;
        ll suff = accumulate(begin(nums), end(nums), 0LL);

        ll ans = INT_MAX;
        ll idx = -1;
        for(int i = 0; i < n; i++) {
            // Update prefix and suffix:
            pref += (ll)nums[i];
            suff -= (ll)nums[i];


            // compute left and right:
            ll left = pref / (i + 1);
            ll right = (i == n - 1) ? 0 : suff / (n - i - 1);

            // compute diff and sotre the smallest diff:
            ll diff = abs(left - right);

            if(diff < ans) {
                ans = diff;
                idx = i;
            }
        } 


        return (int)idx;
    }
};


// TC: O(n), SC: O(n)
class Solution {
private:
    typedef long long ll;
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        // Compute prefix and suffix sum:
        vector<ll> pref(n, 0);
        pref[0] = (ll)nums[0];
        for(int i = 1; i < n; i++) {
            pref[i] = pref[i - 1] + (ll)nums[i];
        }

        vector<ll> suff(n, 0);
        suff[n - 1] = (ll)nums[n - 1];
        for(int i = n - 2; i >= 0; i--) {
            suff[i] = suff[i + 1] + (ll)nums[i];
        }

        // Compute the minAvg Diff:
        int ans = INT_MAX;
        int idx = -1;
        for(ll i = 0; i < n; i++) {
            ll left = pref[i] / (i + 1);
            ll right = (i == n - 1) ? 0 : suff[i + 1] / (n - i - 1);

            ll diff = abs(left - right);

            if(diff < ans) {
                ans = (int)diff;
                idx = (int)i;
            }

        } 


        return idx;
    }
};