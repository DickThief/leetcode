int missingNumber(int* nums, int numsSize) {
    int result = 0;
    int arr[numsSize];
    for(int i = 0; i <= numsSize; i++) {
        result ^= i;
    }
    for(int i = 0; i < numsSize; i++) {
        result ^= nums[i];
    }
    return result;
}