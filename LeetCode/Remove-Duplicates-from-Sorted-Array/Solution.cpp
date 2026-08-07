1class Solution {
2public:
3    int removeDuplicates(vector<int>& nums) {
4        
5        int i = 0;
6
7        for (int j = 1; j < nums.size(); j++) {
8            
9            if (nums[j] != nums[i]) {
10                i++;
11                nums[i] = nums[j];
12            }
13        }
14
15        return i + 1;
16    }
17};