class LFUCache {
    class Node{
        public:
        int key;
        int val;
        int freq;
        Node* next;
        Node* prev;
        Node(int key,int val){
            this->key = key;
            this->val = val; 
            this->freq=1;
        }
    };

    class FreqList {
        public:
        int size;
        Node* head;
        Node* tail;
        FreqList(){
            size=0;
            head=new Node(-1,-1);
            tail=new Node(-1,-1);
            head->next=tail;
            tail->prev=head;
        }
    };
    int cap;
    int minfreq;
    unordered_map<int,Node*> m;
    unordered_map<int,FreqList*> freqmap;

    void add(Node* newnode,FreqList* fl){
        newnode->next=fl->head->next;
        newnode->prev=fl->head;
        fl->head->next=newnode;
        newnode->next->prev=newnode;
        fl->size++;
    }

    void delnode(Node* delnode,FreqList* fl){
        delnode->prev->next=delnode->next;
        delnode->next->prev=delnode->prev;
        fl->size--;
    }

    void update(Node* node){
        int f=node->freq;
        delnode(node,freqmap[f]);
        if(freqmap[f]->size==0 && f==minfreq)
            minfreq++;
        node->freq++;
        int nf=node->freq;
        if(freqmap.find(nf)==freqmap.end())
            freqmap[nf]=new FreqList();
        add(node,freqmap[nf]);
    }

public:
    LFUCache(int capacity) {
        cap=capacity;
        minfreq=0;
    }
    
    int get(int key) {
        if(m.find(key)!=m.end()){
            Node* node=m[key];
            int res=node->val;
            update(node);
            return res;
        }
        return -1;       
    }
    
    void put(int key, int value) {
        if(cap==0) 
            return;
        if(m.find(key)!=m.end()){
            Node* node=m[key];
            node->val=value;
            update(node);
        } 
        else{
            if(m.size()==cap) {
                FreqList* fl=freqmap[minfreq];
                Node* lfu = fl->tail->prev;
                m.erase(lfu->key);
                delnode(lfu, fl);
            }
            Node* newNode = new Node(key, value);
            if(freqmap.find(1)==freqmap.end())
                freqmap[1]=new FreqList();
            add(newNode,freqmap[1]);
            m[key]=newNode;
            minfreq=1;
        }
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */