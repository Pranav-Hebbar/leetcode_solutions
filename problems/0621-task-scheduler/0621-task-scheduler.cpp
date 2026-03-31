class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> hash(26,0);
        for(char c:tasks)
            hash[c-'A']++;
        priority_queue<int> pq;
        for(int i=0;i<26;i++){
            if(hash[i]>0)
                pq.push(hash[i]);
        } 
        int time=0; 
        while(!pq.empty()){
            int cycle=n+1;
            vector<int> store;
            int tasks=0;
            while(cycle-- && !pq.empty()){
                if(pq.top()>1)
                    store.push_back(pq.top()-1);
                pq.pop();
                tasks++;
            }
            for(int i:store)
                pq.push(i);
            time+=pq.empty()?tasks:n+1;
        }    
        return time;  
    }
};