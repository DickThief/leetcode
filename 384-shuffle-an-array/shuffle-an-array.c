typedef struct {
    int size;
    int *original;
    int *current;
} Solution;

void swap(int *nums, int a, int b){
    int tmp = nums[a];
    nums[a] = nums[b];
    nums[b] = tmp;
}

Solution* solutionCreate(int* nums, int numsSize) {
    Solution *new = malloc(sizeof(Solution));
    new->size = numsSize;
    new->current = malloc(sizeof(int) * numsSize);
    memcpy(new->current, nums, sizeof(int) * numsSize);
    new->original = nums;

    return new;
}

int* solutionReset(Solution* obj, int* retSize) {
    memcpy(obj->current, obj->original, sizeof(int) * (obj->size));
    *retSize = obj->size;
    return obj->current;
}

int* solutionShuffle(Solution* obj, int* retSize) {
    int left = 0;
    int right = obj->size - 1;
    
    while(left < right){
        int k = rand()%(right - left + 1) + left;
        swap(obj->current, left, k);
        left++;
    }
    *retSize = obj->size;
    return obj->current;
}

void solutionFree(Solution* obj) {
    free(obj->current);
    free(obj);
}

/**
 * Your Solution struct will be instantiated and called as such:
 * Solution* obj = solutionCreate(nums, numsSize);
 * int* param_1 = solutionReset(obj, retSize);
 
 * int* param_2 = solutionShuffle(obj, retSize);
 
 * solutionFree(obj);
*/