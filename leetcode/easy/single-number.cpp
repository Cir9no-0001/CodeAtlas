// Single Number
// https://leetcode.com/problems/single-number
// difficulty: easy
// first_seen: 2026-12-07 00:50:35 EST
// runtime: 0ms

/*
Notes:

*/

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;
        for (int i = 0; i < nums.size(); i++){
            result ^= nums[i];
        }
        
        return result;
    }
};