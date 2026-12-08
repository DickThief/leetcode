int missingNumber(int* nums, int numsSize) {
    int tmp = 0;
    for(int i = 0; i < numsSize; i++){
        tmp ^= (i ^ nums[i]);
    }
    tmp ^= numsSize;

    return tmp;
}