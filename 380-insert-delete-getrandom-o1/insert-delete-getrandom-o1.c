#define TABLE_SIZE 100003

typedef struct HashNode{
    int key;
    int index;
    struct HashNode *next;
} HashNode;

typedef struct {
    int *arr;
    int capacity;
    int size;
    HashNode *table[TABLE_SIZE];
} RandomizedSet;


HashNode *hash_find(RandomizedSet *obj, int key){
    unsigned int bucket = (unsigned int)key % TABLE_SIZE;
    HashNode *cur = obj->table[bucket];
    while(cur != NULL){
        if(cur->key == key)
            return cur;
        cur = cur->next;
    }

    return NULL;
}

bool hash_insert(RandomizedSet *obj, int key, int index){
    unsigned int bucket = (unsigned int)key % TABLE_SIZE;
    HashNode *node = malloc(sizeof(HashNode));
    if (!node)
        return false;
    node->key = key;
    node->index = index;
    node->next = obj->table[bucket];
    obj->table[bucket] = node;

    return true;
}

int hash_remove(RandomizedSet *obj, int key){
    unsigned int bucket = (unsigned int)key % TABLE_SIZE;
    HashNode *cur = obj->table[bucket];
    HashNode *pre = NULL;
    int index = -1;
    while(cur != NULL){
        if(cur->key == key){
            if(pre == NULL)
                obj->table[bucket] = cur->next;
            else
                pre->next = cur->next;
            index = cur->index;
            free(cur);
            break;
        }
        pre = cur;
        cur = cur->next;
    }
    return index;
}

void hash_update(RandomizedSet *obj, int key, int index){
    HashNode *node = hash_find(obj, key);
    if(!node) return;
    node->index = index;
}

RandomizedSet* randomizedSetCreate() {
    RandomizedSet* set = calloc(1, sizeof(RandomizedSet));
    set->capacity = 32;
    set->size = 0;
    set->arr = calloc(32, sizeof(int));

    return set;
}

bool randomizedSetInsert(RandomizedSet* obj, int val) {
    HashNode *node = hash_find(obj, val);
    if(node) return false;
    if(obj->size >= obj->capacity){
        int new_capacity = obj->capacity * 2;
        int *tmp = realloc(obj->arr, (new_capacity) * sizeof(int));
        if(!tmp) return false;
        obj->capacity *= 2;
        obj->arr = tmp;
    }
    unsigned int index = obj->size;
    obj->arr[index] = val;
    if(hash_insert(obj, val, index)){
        obj->size += 1;
        return true;
    }
    return false;
}

bool randomizedSetRemove(RandomizedSet* obj, int val) {
    int index = hash_remove(obj, val);
    if (index == -1) return false;
    int tail_val = obj->arr[obj->size - 1];
    obj->arr[index] = tail_val;
    hash_update(obj, tail_val, index);
    obj->size -= 1;
    return true;
}

int randomizedSetGetRandom(RandomizedSet* obj) {
    int index = rand() % (obj->size);
    return obj->arr[index];
}

void randomizedSetFree(RandomizedSet* obj) {
    for(int i = 0; i < TABLE_SIZE; i++){
        HashNode* cur = obj->table[i];
        HashNode* next = NULL;
        while(cur != NULL){
            next = cur->next;
            free(cur);
            cur = next;
        }
    }

    free(obj->arr);
    free(obj);
}

/**
 * Your RandomizedSet struct will be instantiated and called as such:
 * RandomizedSet* obj = randomizedSetCreate();
 * bool param_1 = randomizedSetInsert(obj, val);
 
 * bool param_2 = randomizedSetRemove(obj, val);
 
 * int param_3 = randomizedSetGetRandom(obj);
 
 * randomizedSetFree(obj);
*/