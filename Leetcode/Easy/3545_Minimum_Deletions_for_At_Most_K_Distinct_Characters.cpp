/*

//  3545. Minimum Deletions for At Most K Distinct Characters


//  Problem Statement: 
    - You are given a string s consisting of lowercase English letters, and an integer k.
    - Your task is to delete some (possibly none) of the characters in the string so that the number of distinct characters in the resulting string is at most k.
    - Return the minimum number of deletions required to achieve this.

 
// Example:
    Example 1:
        Input: s = "abc", k = 2
        Output: 1
        Explanation:
            s has three distinct characters: 'a', 'b' and 'c', each with a frequency of 1.
            Since we can have at most k = 2 distinct characters, remove all occurrences of any one character from the string.
            For example, removing all occurrences of 'c' results in at most k distinct characters. Thus, the answer is 1.

    Example 2:
        Input: s = "aabb", k = 2
        Output: 0
        Explanation:
            s has two distinct characters ('a' and 'b') with frequencies of 2 and 2, respectively.
            Since we can have at most k = 2 distinct characters, no deletions are required. Thus, the answer is 0.

    Example 3:
        Input: s = "yyyzz", k = 1
        Output: 2
        Explanation:
            s has two distinct characters ('y' and 'z') with frequencies of 3 and 2, respectively.
            Since we can have at most k = 1 distinct character, remove all occurrences of any one character from the string.
            Removing all 'z' results in at most k distinct characters. Thus, the answer is 2.


// Observations:
    - Given string s of lower characters and an integer k
    - task is to delete some possibility none of the characters in the string so that the number of distinct character in the resulting string is atmost k.
    - return the minimum number of deletion required to achieve this.

    
    // Approach:
        - we can have k distinct characters in string.
        - if it's more than k:
            - fetch the frequency of all the characters.
            - remove the character that have minimum frequency, so that we can remove minimum.

        - Initially get the frequency of all the characters:
            - remove the characters with minimum frequency:


            // Complexity:
                - TC: O(N)
                - SC: O(1)


*/

#include<bits/stdc++.h>
#include<algorithm>
using namespace std;




class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();

        // get the frequency of all the characters:
        vector<int> freq(26, 0);    // SC: O(26) = O(1)
        for(auto &c: s) {           // TC: O(n)
            freq[c - 'a']++;
        }

        // Remove the lowest frequency characters:
        sort(rbegin(freq), rend(freq));  // sort to make everything in order:   // O(26*log26) = O(1)
        while(freq.back() == 0) {
            freq.pop_back();
        }
        
        // remove minFreq:
        int size = freq.size();
        if(size <= k) return 0;

        int removal = size - k;
        int ans = 0;
        while(removal--) {
            ans += freq.back();
            freq.pop_back();
        }

        return ans;
    }
};