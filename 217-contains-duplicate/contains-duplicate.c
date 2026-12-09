typedef struct node {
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

    new_node->next = table[hash_index];
    table[hash_index] = new_node;

    return true;
}

bool search_node(node **table, int val, int hash_size){
    int hash_index = hash_func(val, hash_size);
    node* n = table[hash_index];
    while(n){
        if(n->val == val){
            return true;
        }
        n = n->next;
    }
    return false;
}

bool containsDuplicate(int* nums, int numsSize) {
    int hash_size = numsSize;
    node **table = calloc(hash_size, sizeof(node*));
    if(!table){
        return false;
    }
    for(int i = 0; i < numsSize; i++){
        if(search_node(table, nums[i], hash_size)){
            free_node(table, hash_size);
            free(table);
            return true;
        }
        else{
            if(!add_node(table, nums[i], i, hash_size)){
                break;
            }
        }
    }
    free_node(table, hash_size);
    free(table);
    return false;
}