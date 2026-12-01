class Solution {
public:
    bool isPossibleDivide(vector<int>& arr, int k) {
        if(arr.size()%k) return false;

        map<int,int> mp;

        for(int x:arr) mp[x]++;

        while(!mp.empty()){
            int x=mp.begin()->first;
            int f=mp.begin()->second;

            for(int i=x;i<x+k;i++){
                if(mp[i]<f) return false;

                mp[i]-=f;

                if(mp[i]==0) mp.erase(i);
            }
        }

        return true;
    }
};