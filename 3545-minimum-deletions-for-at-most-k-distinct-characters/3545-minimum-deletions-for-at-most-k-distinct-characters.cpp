class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (char ch : s) mp[ch]++;

        if (mp.size() <= k) return 0;

        vector<int> freq;

        for(auto [ch, count] : mp) freq.push_back(count);

        sort(freq.begin(), freq.end());

        int remove = freq.size() - k, ans = 0;

        for(int i=0; i<remove; i++){
            ans += freq[i];
        }

        return ans;
    }
};