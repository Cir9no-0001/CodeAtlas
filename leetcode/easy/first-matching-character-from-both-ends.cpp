// First Matching Character From Both Ends
// https://leetcode.com/problems/first-matching-character-from-both-ends
// difficulty: easy
// first_seen: 2026-12-07 00:50:35 EST
// runtime: 2ms

/*
Notes:

*/

class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i = 0; i < s.size(); i++){
            if (s[i] == s[s.size()-i-1]){
                return i;
            }
        }
        return -1;
    }
};