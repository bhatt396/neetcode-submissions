
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        vector<vector<int>> result;

        // Step 1: Sort the array
        sort(nums.begin(), nums.end());

        // Step 2: Fix one number
        for(int i = 0; i < nums.size() - 2; i++) {

            // Skip duplicate fixed numbers
            if(i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            // Step 3: Two pointers
            int left = i + 1;
            int right = nums.size() - 1;

            while(left < right) {

                int sum = nums[i] + nums[left] + nums[right];

                if(sum < 0) {
                    left++;
                }
                else if(sum > 0) {
                    right--;
                }
                else {

                    // Found a valid triplet
                    result.push_back({
                        nums[i],
                        nums[left],
                        nums[right]
                    });

                    // Move both pointers
                    left++;
                    right--;

                    // Skip duplicate left values
                    while(left < right &&
                          nums[left] == nums[left - 1]) {
                        left++;
                    }

                    // Skip duplicate right values
                    while(left < right &&
                          nums[right] == nums[right + 1]) {
                        right--;
                    }
                }
            }
        }

        return result;
    }
};
