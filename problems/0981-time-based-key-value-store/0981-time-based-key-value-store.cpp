class TimeMap {
public:
unordered_map<string,vector<pair<int,string>>> hash;
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        hash[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        auto &vals=hash[key];
        int l=0;
        int r=vals.size()-1;
        string res;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(vals[mid].first<=timestamp){
                res=vals[mid].second;
                l=mid+1;
            }
            else
                r=mid-1;
        }
        return res;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */