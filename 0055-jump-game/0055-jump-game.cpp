class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxP = 0;
        int n = nums.size();

        for(int i = 0; i < n; i++)
        {
            if(i > maxP)
                return false;

            maxP = max(maxP, i + nums[i]);
        }

        return true;
    }
};