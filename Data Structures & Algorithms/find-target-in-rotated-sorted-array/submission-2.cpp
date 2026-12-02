class Solution {
public:
    int idx(vector<int>& nums, int i, int j) {
        int st = i;
        int end = j;

        while(st < end) {
            int mid = st + (end - st) / 2;

            if(nums[mid] < nums[end]) {
                end = mid;
            }
            else {
                st = mid + 1;
            }
        }

        return st;
    }

    int BinarySearch(vector<int>& nums, int i, int j, int target) {
        while(i <= j) {
            int mid = i + (j - i) / 2;

            if(nums[mid] == target) {
                return mid;
            }
            else if(nums[mid] < target) {
                i = mid + 1;
            }
            else {
                j = mid - 1;
            }
        }

        return -1;
    }

    int search(vector<int>& nums, int target) {
        int n = nums.size();

        int md = idx(nums, 0, n - 1);

        int l = BinarySearch(nums, 0, md - 1, target);
        int m = BinarySearch(nums, md, n - 1, target);

        return max(l,m);
    }
};