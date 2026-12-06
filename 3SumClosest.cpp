class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int a = 0;
        int b = 0;
        int c = 0;
        int mini = INT_MAX;
        for (int i = 0; i < nums.size() - 2; i++) {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            int start = i + 1;
            int end = nums.size() - 1;
            while (start < end) {
                int sum = nums[i] + nums[start] + nums[end];
                if(sum==target){
                    return sum;
                }
                if (abs(target - sum) < mini) {
                    a = nums[i];
                    b = nums[start];
                    c = nums[end];
                    mini = abs(target-sum);
                }
                if(sum>target)
                end--;
                else
                start++;
            }
        }
        return a + b + c;
    }
};  
