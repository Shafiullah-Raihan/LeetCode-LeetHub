class DSU{
    vector<int>rnk,par;
    public:
        DSU(int n):par(n),rnk(n,1)
        {

            iota(par.begin(),par.end(),0);
            

        }
        int find(int x)
        {
            if(par[x] != x)
            {
                par[x] = find(par[x]);
            }
            return par[x];
        }
        void merge(int x, int y)
        {
            int px = find(x); int py = find(y);
            if( px == py) return;
            if(rnk[px]<rnk[py])
            {
                swap(px,py);
            }
            par[py] = px;
            if(rnk[px] == rnk[py]) rnk[px]++;
        }
};




class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU dsu(n);
        for(auto& p: pairs) dsu.merge(p[0], p[1]);
        // vector<string>letters(n);

        // for(int i=0;i<n;i++) letters[dsu.find(i)] += s[i];
        // for(int i=0;i<n;i++) sort(letters[i].begin(),letters[i].end());
        unordered_map<int,vector<char>>groups;
        for(int i=0;i<n;i++)
        {
            groups[dsu.find(i)].push_back(s[i]);
        }
        for(auto& [root,chars]:groups) sort(chars.rbegin(),chars.rend());
        string ans = s;
        for(int i=0;i<n;i++)
        {
            int root = dsu.find(i);
            ans[i] = groups[root].back();
            groups[root].pop_back();
        }

        return ans;
    }
};