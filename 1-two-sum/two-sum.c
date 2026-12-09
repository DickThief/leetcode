/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
typedef struct node {
    int index;
    int val;
    struct node *next;
} node;

void free_node(node** table, int hash_size){
    for(int i = 0; i < hash_size; i++){
        node *n = table[i];
        while(n){
            node *tmp = n->next;
            free(n);
            n = tmp;
        }
    }
}

int hash_func(int val, int hash_size){
    int hash = val % hash_size;
    return (hash < 0) ? hash + hash_size : hash;
}

bool add_node(node **table, int val, int index, int hash_size){
    int hash_index = hash_func(val, hash_size);
    node *new_node = malloc(sizeof(node));
    if(!new_node){
        return false;
    }
    new_node->val = val;
    new_node->index = index;
    new_node->next = table[hash_index];
    table[hash_index] = new_node;
    return true;
}

int search_node(node **table, int hash_size, int target){
    int hash_index = hash_func(target, hash_size);
    node* n = table[hash_index];
    while(n){
        if(n->val == target){
            return n->index;
        }
        n = n->next;
    }
    return -1;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int hash_size = numsSize;
    node **table = calloc(numsSize, sizeof(node*));
    
    for(int i = 0; i < numsSize; i++){
        int search_index = search_node(table, hash_size, target - nums[i]);
        if(search_index != -1){
            int *ans = malloc(2 * sizeof(int));
            *returnSize = 2;
            free_node(table, hash_size);
            free(table);
            ans[0] = search_index;
            ans[1] = i;
            return ans;
        }
        else{
            if(!add_node(table, nums[i], i, hash_size)){
                *returnSize = 0;
                return NULL;
            }
        }
    }

    free_node(table, hash_size);
    free(table);
    *returnSize = 0;
    return NULL;
}