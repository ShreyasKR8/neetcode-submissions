class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0, r = nums.size() - 1;
        int res = INT_MAX;

        while(l <= r) {
            if(nums[l] < nums[r]) {
                res = min(res, nums[l]);
                break;
            }

            int mid = l + (r - l) / 2;
            res = min(res, nums[mid]);
            if(nums[l] <= nums[mid]) { //means min exists in right segment
                l = mid + 1;
            }
            else if(nums[r] > nums[mid]) { //means min exists in left segment
                r = mid - 1;
            }
        }

        return res;
    }
};
