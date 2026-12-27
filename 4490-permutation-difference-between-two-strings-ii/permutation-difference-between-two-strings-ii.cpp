class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map< char,queue<int>> mp ;
        int n = s.size();
        long long cost = 0 ;
        for( int i =0 ; i < n; i++){
            mp[s[i]].push( i );
        }
        for( int i = 0 ; i <n ; i++){
            int ind = mp[t[i]].front();
            mp[t[i]].pop();
            cost += abs( ind - i);
        }

        return cost ; 
    }
};