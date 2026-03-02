class LRUCache {
    class Node{
        public:
        int key;
        int val;
        Node* next;
        Node* prev;
        Node(int key,int val){
            this->key = key;
            this->val = val; 
        }
    };
    int cap;
    unordered_map<int,Node*> m;
    Node* head=new Node(-1,-1);
    Node* tail=new Node(-1,-1);
    public:
    LRUCache(int capacity) {
        cap=capacity;
        head->next=tail;
        tail->prev=head;
    }
    
    void add(Node* newnode){
        newnode->next=head->next;
        newnode->prev=head;
        head->next=newnode;
        newnode->next->prev=newnode;
    }

    void del(Node* delnode){
        delnode->prev->next=delnode->next;
        delnode->next->prev=delnode->prev;
    }

    int get(int key) {
        if(m.find(key)!=m.end()){
            Node* node=m[key];
            int res=node->val;
            del(node);
            add(node);
            return res;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(m.find(key)!=m.end()){
            Node* node=m[key];
            m.erase(key);
            del(node);
        }
        if(m.size()==cap){
            m.erase(tail->prev->key);
            del(tail->prev);
        }
        Node* newnode=new Node(key,value);
        add(newnode);
        m[key]=head->next;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */