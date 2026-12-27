class Solution {
public:
    map<int,int>mp;
    vector<int> ans;
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        for(int i=0;i<bulbs.size();i++){
            mp[bulbs[i]]++;
        }
        for(auto it:mp){
            if(it.second%2!=0) ans.push_back(it.first);
        }
        return ans;
    }
};