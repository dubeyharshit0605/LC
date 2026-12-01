class Solution {
public:
    int dp[500001][4];

    int rec(int i, int lane, vector<int>& a){
        int n = a.size()-1;
        if(i == n) return 0;
        if(dp[i][lane] != -1)
            return dp[i][lane];

        if(a[i+1] != lane){
            return dp[i][lane] = rec(i+1,lane,a);
        }
        int ans = 1e9;
        for(int j=1;j<=3;j++){
            if(j != lane && a[i] != j){
                ans = min(ans,1+rec(i,j,a));
            }
        }

        return dp[i][lane] = ans;
    }

    int minSideJumps(vector<int>& arr){
        memset(dp,-1,sizeof(dp));
        return rec(0,2,arr);
    }
};