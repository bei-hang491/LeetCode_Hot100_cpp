/*
 * @lc app=leetcode.cn id=146 lang=cpp
 *
 * [146] LRU 缓存
 */

// @lc code=start
class LRUCache {
public:
    struct Node
    {
        int key,value;
        Node *pre,*next;
        Node(int k,int v):key(k),value(v),pre(nullptr),next(nullptr){};
    };

    int capacity;
    unordered_map<int,Node*> map;
    Node *head,*tail;

    void remove(Node *node)
    {
        node->pre->next =node->next;
        node->next->pre =node->pre;
    }

    void addToHead(Node *node)
    {
        node->next=head->next;
        node->pre=head;
        head->next->pre=node;
        head->next=node;
    }
    void moveToHead(Node *node)
    {
        remove(node);
        addToHead(node);
    }
    LRUCache(int capacity) {
        
    }
    
    int get(int key) {
        
    }
    
    void put(int key, int value) {
        
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
// @lc code=end

