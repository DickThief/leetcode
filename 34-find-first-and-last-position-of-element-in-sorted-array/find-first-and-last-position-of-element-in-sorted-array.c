/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int findsmall(int *nums, int left, int right, int target) {
    int index = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            index = mid;
            right = mid - 1;
        } else if (nums[mid] < target){
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return index;
}

int findbig(int *nums, int left, int right, int target) {
    int index = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            index = mid;
            left = mid + 1;
        } else if (nums[mid] < target){
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return index;
}

int* searchRange(int* nums, int numsSize, int target, int* returnSize) {
    int smallindex = findsmall(nums, 0 , numsSize - 1, target);
    int bigindex = findbig(nums, 0 , numsSize - 1, target);

    *returnSize = 2;
    int *ans = malloc(2 * sizeof(int));
    ans[0] = smallindex;
    ans[1] = bigindex;

    return ans;
}