class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        sort(tasks.begin(), tasks.end());
        int ans = 0;
        int i = 0;
        while(i < tasks.size()) {
            int j = i;
            while(j < tasks.size() && tasks[i] == tasks[j]) {
                j++;
            }
            int freq = j - i;
            if(freq == 1) return -1;
            ans += (freq + 2) / 3;
            i = j;
        }
        return ans;
    }
};