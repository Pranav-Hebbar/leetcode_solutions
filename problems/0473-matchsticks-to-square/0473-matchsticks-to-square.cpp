class Solution {
public:
    bool dfs(vector<int>& matchsticks,vector<int>& sides,int i,int target){
        if(i==matchsticks.size())
            return true;
        for(int j=0;j<4;j++){
            if(matchsticks[i]+sides[j]>target)
                continue;
            sides[j]+=matchsticks[i];
            if(dfs(matchsticks,sides,i+1,target))
                return true;
            sides[j]-=matchsticks[i];
            if(sides[j]==0)
                break;
        }
        return false;
    }
    bool makesquare(vector<int>& matchsticks) {
        int sum=accumulate(matchsticks.begin(),matchsticks.end(),0);
        if(sum%4)
            return false;
        vector<int> sides(4,0);
        sort(matchsticks.begin(),matchsticks.end(),greater<int>());
        int target=sum/4;
        if(matchsticks[0]>target)
            return false;
        return dfs(matchsticks,sides,0,target);
    }
};