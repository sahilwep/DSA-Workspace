/*

//  3561. Resulting String After Adjacent Removals


//  Problem Statement: 
    - You are given a string s consisting of lowercase English letters.
    - You must repeatedly perform the following operation while the string s has at least two consecutive characters:
        - Remove the leftmost pair of adjacent characters in the string that are consecutive in the alphabet, in either order (e.g., 'a' and 'b', or 'b' and 'a').
        - Shift the remaining characters to the left to fill the gap.
    - Return the resulting string after no more operations can be performed.
    - Note: Consider the alphabet as circular, thus 'a' and 'z' are consecutive.

 
// Example:
    Example 1:
        Input: s = "abc"
        Output: "c"
        Explanation:
            Remove "ab" from the string, leaving "c" as the remaining string.
            No further operations are possible. Thus, the resulting string after all possible removals is "c".

    Example 2:
        Input: s = "adcb"
        Output: ""
        Explanation:
            Remove "dc" from the string, leaving "ab" as the remaining string.
            Remove "ab" from the string, leaving "" as the remaining string.
            No further operations are possible. Thus, the resulting string after all possible removals is "".

    Example 3:
        Input: s = "zadb"
        Output: "db"
        Explanation:
            Remove "za" from the string, leaving "db" as the remaining string.
            No further operations are possible. Thus, the resulting string after all possible removals is "db".

 


// Observations:
    - given s consisting lowercase only.
    - you must repeatedly perform the following operations while string s has at least two consecutive characters:
        - remove the leftmost pair of adjacent characters in the string that are consecutive in alphabet in either order (a and b or b and a)
        - shift the remaining characters to the left to fill the gap.

    - Return the resulting string after no more operations can be performed.
    - NOTE: consider the alphabet as circular, thus a and z are consecutive.


    // Approach:
        - we will have to pick the two consecutive character from the left and remove it and move all the characters to the left, until the above given following conditions satisfies..
        - we will try using stack, to process the string characters, and try removing it.
        - at the end we will left only with the characters that is not removal.

        
        // Complexity:
            - TC: O(n)
            - SC: O(n)


*/

#include<bits/stdc++.h>
#include<algorithm>
using namespace std;

class Solution {
public:
    string resultingString(string s) {
        int n = s.size();

        stack<char> st;
        for(int i = 0; i < n; i++) {
            char curr = s[i];

            if(st.empty()) {
                st.push(curr);
                continue;
            }

            // We will have something in our stack:
            char prev = ((((curr - 'a') - 1)  + 26) % 26) + 'a';    // prev
            char next = ((((curr - 'a') + 1)  + 26) % 26) + 'a';    // next

            // cout << curr << " : " << prev << " " << next << endl;

            if(st.top() == prev || st.top() == next) {
                st.pop();
            } else {
                st.push(curr);
            }
        }

        string ans = "";
        while(!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(begin(ans), end(ans));

        return ans;
    }
};