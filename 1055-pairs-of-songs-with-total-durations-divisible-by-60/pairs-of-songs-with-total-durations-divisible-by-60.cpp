class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& arr) {
        vector<int> mp(60, 0);
        int ans = 0;

        for(int x : arr) {
            int r = x % 60;
            ans += mp[(60 - r) % 60];
            mp[r]++;
        }
        return ans;
    }
};