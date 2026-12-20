/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

 //Linear Probing Hash Map
struct HashEntry {
    int key;
    int original_index;
    bool occupied;
};
int hash_function(int key, int capacity) {
    return key > 0 ? key % capacity : -1 * key % capacity;
}
int hash_search(struct HashEntry *table, int capacity, int key) {
    int index = hash_function(key, capacity);
    while (table[index].occupied == true) {
        if(table[index].key == key) return table[index].original_index;
        index = (index + 1) % capacity;
    }
    return -1;
}
void hash_insert(struct HashEntry *table, int capacity, int key, int original_index) {
    int index = hash_function(key, capacity);
    while (table[index].occupied == true) {
        index = (index + 1) % capacity;
    }
    table[index].occupied = true;
    table[index].key = key;
    table[index].original_index = original_index;
}
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    struct HashEntry *hash_table = calloc(2 * numsSize, sizeof(struct HashEntry));
    for (int i = 0; i < numsSize; i++){
        int found_index = hash_search(hash_table, 2 * numsSize, target - nums[i]);
        if (found_index != -1) {
            int *result = malloc(2 * sizeof(int));
            result[0] = i;
            result[1] = found_index;
            *returnSize = 2;
            free(hash_table);
            return result;
        }
        hash_insert(hash_table, 2 * numsSize, nums[i], i);
    }
    free(hash_table);
    *returnSize = 0;
    return NULL;
}