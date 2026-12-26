class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> result;
        sort(nums.begin(),nums.end());
        int currentElement=nums[0];
        for(int i=0;i<nums.size();i++)
        {
           while(currentElement<nums[i])
           {
            result.push_back(currentElement);
            currentElement++;
           }
           if(currentElement==nums[i])
           {
            currentElement++;
           }
        }
    return result;
    }
};