void swap(int *arr, int a, int b) {
    int tmp = arr[a];
    arr[a] = arr[b];
    arr[b] = tmp;
}
void moveZeroes(int* nums, int numsSize) {
    int slow = -1, fast = 0;
    for (fast = 0; fast < numsSize; fast++) {
        if (nums[fast] != 0) {
            slow++;
            swap(nums, slow, fast);
        }
    }
}