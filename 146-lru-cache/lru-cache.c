typedef struct Node {
    int val;
    int key;
    struct Node *prev;
    struct Node *next;
} Node;


typedef struct {
    int size;
    int capacity;
    Node *head;
    Node *tail;
    Node **map;
} LRUCache;

void removeNode(LRUCache *obj, Node *node) {
    node->prev->next = node->next;
    node->next->prev = node->prev;
    (obj->map)[node->key] = NULL;
    obj->size--;
    free(node);
}

void addToHead(LRUCache *obj, Node *node) {
    node->next = obj->head->next;
    obj->head->next->prev = node;
    node->prev = obj->head;
    obj->head->next = node;
}

void moveToHead(LRUCache *obj, Node *node){
    node->prev->next = node->next;
    node->next->prev = node->prev;
    addToHead(obj, node);
}

LRUCache* lRUCacheCreate(int capacity) {
    LRUCache *obj = malloc(sizeof(LRUCache));
    obj->size = 0;
    obj->capacity = capacity;
    obj->head = calloc(1, sizeof(Node));
    obj->tail = calloc(1, sizeof(Node));
    obj->map = calloc(10001, sizeof(Node*));
    obj->head->next = obj->tail;
    obj->tail->prev = obj->head;
    return obj;
}

int lRUCacheGet(LRUCache* obj, int key) {
    if (obj->size == 0 || (obj->map)[key] == NULL) return -1;
    moveToHead(obj, (obj->map)[key]);
    return ((obj->map)[key])->val;
}

void lRUCachePut(LRUCache* obj, int key, int value) {
    Node** map = obj->map;
    if (map[key] != NULL) {
        map[key]->val = value;
        moveToHead(obj, map[key]);
        return;
    }
    if (obj->size == obj->capacity) {
        Node *tmp = obj->tail->prev;
        removeNode(obj, tmp);
    }
    map[key] = malloc(sizeof(Node));
    map[key]->key = key;
    map[key]->val = value;
    addToHead(obj, map[key]);
    obj->size++;
}

void lRUCacheFree(LRUCache* obj) {
    Node* cur = obj->head;
    while (cur) {
        Node* next = cur->next;
        free(cur);
        cur = next;
    }
    free(obj->map);
    free(obj);
}

/**
 * Your LRUCache struct will be instantiated and called as such:
 * LRUCache* obj = lRUCacheCreate(capacity);
 * int param_1 = lRUCacheGet(obj, key);
 
 * lRUCachePut(obj, key, value);
 
 * lRUCacheFree(obj);
*/