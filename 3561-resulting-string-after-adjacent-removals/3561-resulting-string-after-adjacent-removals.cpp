class Solution {
public:
    bool check(char& c1, char& c2)
    {
        int a = c1-'a', b = c2 - 'a';
        return ((a ==0 && b == 25) || (a == 25 && b == 0) || (abs(a-b) == 1));
    }
    string resultingString(string s) {
        deque<char>dq;
        for(auto ch: s)
        {
            if(!dq.empty() && check(dq.back(), ch))
            {
                dq.pop_back();
            }
            else{
                dq.push_back(ch);
            }
        }
        string ans="";
        for(auto u:dq)
        {
            ans += u;
        }
        return ans;
        
    }
};