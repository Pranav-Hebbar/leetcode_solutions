class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
       unordered_map<int,int> nge;
       vector<int> sol;
       stack<int> s;
       for(int i=nums2.size()-1;i>=0;i--){
        while(!s.empty() && s.top()<=nums2[i])
           s.pop();
        if(s.empty())
            nge[nums2[i]]=-1;
        else
            nge[nums2[i]]=s.top();
        s.push(nums2[i]);
       }
        for(int i:nums1)
            sol.push_back(nge[i]);
        return sol;
    }
};