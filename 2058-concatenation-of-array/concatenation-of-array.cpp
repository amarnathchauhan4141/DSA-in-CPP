class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>ans;
        int i=1;
        while(i<3)
        {
        for(int i =0; i<nums.size(); i++)
        {
            ans.push_back(nums[i]);
        }
        i++;
        }
       
        return ans;
    }
};