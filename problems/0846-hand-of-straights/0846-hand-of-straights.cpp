class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize)
            return false;
        sort(hand.begin(),hand.end());
        unordered_map<int,int> hash;
        for(int i:hand)
            hash[i]++;
        for(int num:hand){
            if(hash[num]){
                for(int i=num;i<num+groupSize;i++){
                    if(!hash[i])
                        return false;
                    hash[i]--;
                }
            }
        }
        return true;
    }
};