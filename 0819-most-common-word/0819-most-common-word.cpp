
class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_set<string> st(banned.begin(), banned.end());
        unordered_map<string, int> mp;
        for(char &c : paragraph) {
            if(isalpha(c))
                c = tolower(c);
            else
                c = ' ';
        }
        stringstream ss(paragraph);
        string word;
        while(ss >> word) {
            if(st.find(word) == st.end()) {
                mp[word]++;
            }
        }
        string ans = "";
        int maxi = 0;
        for(auto it : mp) {
            if(it.second > maxi) {
                maxi = it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};
