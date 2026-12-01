class Solution {
public:
    int maxSumMinProduct(vector<int>& arr) {
        int n = arr.size();
        vector<long long> prefix(n);

        for(int i=0;i<n;i++){
            if(i==0) prefix[i]=arr[i];
            else prefix[i]=prefix[i-1]+arr[i];
        }
        vector<int> left(n),right(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            left[i]=st.empty()?-1:st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            right[i]=st.empty()?n:st.top();
            st.push(i);
        }

        long long maxi=0;

        for(int i=0;i<n;i++){
            long long sum=prefix[right[i]-1]-
                          (left[i]==-1?0:prefix[left[i]]);

            long long prod=arr[i]*sum;

            maxi=max(maxi,prod);
        }

        return maxi%1000000007;
    }
};