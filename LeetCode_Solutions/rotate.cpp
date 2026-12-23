
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        vector<int> v = nums;
        for (int i = 0; i < n; i++) {
            if (is_sorted(v.begin(), v.end()))
                return i;
            rotate(v.begin(), v.begin() + 1, v.end());
        }
        v = nums;
        reverse(v.begin(), v.end());
        for (int i = 0; i < n; i++) {
            if (is_sorted(v.begin(), v.end()))
                return i + 1;
            rotate(v.begin(), v.begin() + 1, v.end());
        }
        return -1;
    }
};
