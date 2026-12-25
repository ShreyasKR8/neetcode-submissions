// two pass
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        int pivot = 0;

        // find the min element index(pivot) which indicates number of rotations done.
        while(l <= r) {
            if(nums[l] < nums[r]) {
                pivot = nums[pivot] > nums[l] ? l : pivot;  
                break;
            }

            int mid = l + (r - l) / 2;
            pivot = nums[pivot] > nums[mid] ? mid : pivot; 
            if(nums[l] <= nums[mid]) { //means min exists in right segment
                l = mid + 1;
            }
            else if(nums[r] > nums[mid]) { //means min exists in left segment
                r = mid - 1;
            }
        }

        // with the pivot index known, map to actual index.
        l = 0; r = nums.size() - 1;
        while(l <= r) {
            int mid = l + (r - l) / 2;
            int realMid = (mid + pivot) % nums.size();

            if(nums[realMid] == target) {
                return realMid;
            }
            else if(nums[realMid] < target) {
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }

        return -1;
    }
};
