class Solution {
public:
    long long shiftDistance(string s, string t, vector<int>& nextCost, vector<int>& previousCost) {
        int n = s.size();
        int m = 26;
        vector<long long>nextPrefix(2*m+1,0);
        vector<long long>prevPrefix(2*m+1,0);
        for(int i=0;i<2*m;i++){
          nextPrefix[i+1] = nextPrefix[i]+nextCost[i%m];
          prevPrefix[i+1] = prevPrefix[i]+previousCost[i%m];
        }

        long long ans=0;
        for(int i=0;i<s.size();i++){
            int x = s[i]-'a';
            int y = t[i]-'a';
            int forwardEnd = y;
            if(y<x){
                forwardEnd+=m;
            }
            long long forwardCost = nextPrefix[forwardEnd] - nextPrefix[x];
            int backwardStart = x;
            if(x<y){
                backwardStart +=m;
            }
            long long backwardCost = prevPrefix[backwardStart+1] - prevPrefix[y+1];
            ans += min(forwardCost , backwardCost);
        }
        return ans;
    }
};