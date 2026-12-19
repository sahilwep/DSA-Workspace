/*

//  1961. Check If String Is a Prefix of Array

//  Problem Statement: 
    - Given a string s and an array of strings words, determine whether s is a prefix string of words.
    - A string s is a prefix string of words if s can be made by concatenating the first k strings in words for some positive k no larger than words.length.
    - Return true if s is a prefix string of words, or false otherwise.

 
// Example:
    Example 1:
        Input: s = "iloveleetcode", words = ["i","love","leetcode","apples"]
        Output: true
        Explanation:
        s can be made by concatenating "i", "love", and "leetcode" together.

    Example 2:
        Input: s = "iloveleetcode", words = ["apples","i","love","leetcode"]
        Output: false
        Explanation:
        It is impossible to make s using a prefix of arr.

 

Constraints:

    1 <= words.length <= 100
    1 <= words[i].length <= 20
    1 <= s.length <= 1000
    words[i] and s consist of only lowercase English letters.

 


// Observations:
    - Given string s, and an array string words, determine wether s is the prefix of words.
    - A string s is prefix string of word if s can be made by concatenating the first k string in words for positive k, no larger than the word.length.
    - return true if s is the prefix of string word, or false otherwise.

    // Approach:
        - we will try concanating the given words, and try matching the s, and if it's matched, means we will have our word.




*/

#include<bits/stdc++.h>
#include<algorithm>
using namespace std;


class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();

        string ans = "";
        for(auto &w: words) {
            if(ans == s) return true;
            ans += w;
        }

        return (s == ans);
    }
};