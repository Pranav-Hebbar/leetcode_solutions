class Twitter {
public:
int time;
    unordered_map<int,vector<pair<int,int>>> map;
    unordered_map<int,unordered_set<int>> followers;
    Twitter() {
        time=0;
    }
    
    void postTweet(int userId, int tweetId) {
        map[userId].push_back({time++,tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<pair<int,int>> feed=map[userId];
        for(int followeeId :followers[userId]) {
            feed.insert(feed.end(), map[followeeId].begin(),
                                    map[followeeId].end());
        }
        sort(feed.begin(), feed.end(), [](auto &a, auto &b) {
            return a.first > b.first;
        });
        vector<int> res;
        for (int i=0; i<min(10,(int)feed.size());i++)
            res.push_back(feed[i].second);        
        return res;     
    }
    
    void follow(int followerId, int followeeId) {
        followers[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        followers[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */