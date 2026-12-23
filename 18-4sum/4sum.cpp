
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
       
        vector<vector<int>> ans;

        // Step 1: Sorting
        sort(nums.begin(), nums.end());

        // Step 2: First loop
        for (int i=0; i<n - 3;i++) {

            // Skip duplicates
            if (i>0 && nums[i]==nums[i - 1])
                continue;

            // Step 3: Second loop
            for (int j=i + 1;j<n - 2; j++) {

                // Skip duplicates
                if (j>i + 1 && nums[j]==nums[j - 1])
                    continue;

                int start=j + 1;
                int end=n - 1;

                // Step 4: Two pointers
                while (start < end) {

                 long long sum = (long long)nums[i] +
                                    nums[j] + nums[start] + nums[end];

                    if (sum==target) {

                        ans.push_back({
                            nums[i], nums[j],
                            nums[start], nums[end]
                        });

                        start++;
                        end--;

                        // Skip duplicates
                        while (start<end &&
                               nums[start]==nums[start - 1])
                            start++;

                        while (start<end &&
                               nums[end]==nums[end + 1])
                            end--;
                    }
                    else if (sum<target) {
                        start++;
                    }
                    else {
                        end--;
                    }
                }
            }
        }

        return ans;
    }
};
