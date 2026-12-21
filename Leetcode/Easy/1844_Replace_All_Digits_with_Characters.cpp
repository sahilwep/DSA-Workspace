/*

//  1844. Replace All Digits with Characters


//  Problem Statement: 
    - You are given a 0-indexed string s that has lowercase English letters in its even indices and digits in its odd indices.
    - You must perform an operation shift(c, x), where c is a character and x is a digit, that returns the xth character after c.
        - For example, shift('a', 5) = 'f' and shift('x', 0) = 'x'.
    - For every odd index i, you want to replace the digit s[i] with the result of the shift(s[i-1], s[i]) operation.
    - Return s after replacing all digits. It is guaranteed that shift(s[i-1], s[i]) will never exceed 'z'.
    - Note that shift(c, x) is not a preloaded function, but an operation to be implemented as part of the solution.

// Example: 
    Example 1:
        Input: s = "a1c1e1"
        Output: "abcdef"
        Explanation: The digits are replaced as follows:
        - s[1] -> shift('a',1) = 'b'
        - s[3] -> shift('c',1) = 'd'
        - s[5] -> shift('e',1) = 'f'

    Example 2:
        Input: s = "a1b2c3d4e"
        Output: "abbdcfdhe"
        Explanation: The digits are replaced as follows:
        - s[1] -> shift('a',1) = 'b'
        - s[3] -> shift('b',2) = 'd'
        - s[5] -> shift('c',3) = 'f'
        - s[7] -> shift('d',4) = 'h'


// Observations:
    - given 0-indexed string.
    - odd indices has digit
    - even indices has alphabets
    - we will have to perform shift(c, x) operations, c = characters, x = is the digit, return xth character after c.
    - For odd indices i:
        you want to replace digit s[i] with the result of shift(s[i - 1], s[i]) operations.
    - return s after replacing all the digits, it is guaranteed that shift(s[i - 1], s) will never exceed z.


    // Approach:
        - for every odd indices:
            - fetch the s[i - 1], previous character:
                - increment it s[i] times.

        // Complexity:
            - TC: O(n)
            - SC: O(1)


*/

#include<bits/stdc++.h>
#include<algorithm>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 1; i < n; i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        
        return s;
    }
};