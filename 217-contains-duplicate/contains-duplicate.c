# define HASH_SIZE 100003

typedef struct node {
    int index;
    int val;
    struct node *next;
} node;

void free_node(node* table){
    for(int i = 0; i < HASH_SIZE; i++){
        node *n = table[i].next;
        while(n){
            node *tmp = n->next;
            free(n);
            n = tmp;
        }
    }
}

int hash_func(int val){
    int hash = val % HASH_SIZE;
    return (hash < 0) ? hash + HASH_SIZE : hash;
}

void add_node(node *table, int val, int index){
    int hash_index = hash_func(val);
    node *n = table[hash_index].next;
    node *new_node = malloc(sizeof(node));
    new_node->val = val;
    new_node->index = index;

    new_node->next = n;
    table[hash_index].next = new_node;
}

bool search_node(node *table, int val){
    int hash_index = hash_func(val);
    node* n = table[hash_index].next;
    while(n){
        if(n->val == val){
            free_node(table);
            return true;
        }
        n = n->next;
    }
    return false;
}

bool containsDuplicate(int* nums, int numsSize) {
    node table[HASH_SIZE] = {0};
    for(int i = 0; i < numsSize; i++){
        if(search_node(table, nums[i])){
            return true;
        }
        else{
            add_node(table, nums[i], i);
        }
    }
    free_node(table);
    return false;
}