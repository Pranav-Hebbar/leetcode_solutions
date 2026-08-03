class FreqStack {

public:
    unordered_map<int,int> count;
    unordered_map<int,stack<int>> stacks;
    int mx;
    FreqStack() {
        mx=0;
    }
    
    void push(int val) {
        count[val]++;
        if(count[val]>mx){
            mx=count[val];
            stacks[count[val]]=stack<int>();
        }
        stacks[count[val]].push(val);
    }
    
    int pop() {
        int res=stacks[mx].top();
        stacks[mx].pop();
        count[res]--;
        if(stacks[mx].empty())
            mx--;
        return res;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */