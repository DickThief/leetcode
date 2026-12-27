void moveZeroes(int* nums, int numsSize) {
    int j = -1;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            j++;
            int tmp = nums[i];
            nums[i] = nums[j];
            nums[j] = tmp;
        }
    }
}