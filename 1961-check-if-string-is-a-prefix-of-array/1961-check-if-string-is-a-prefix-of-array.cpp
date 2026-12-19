class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        string temp ;vector<int>id;
        for(auto u:words) 
        {
            id.push_back(u.size());
            temp += u;
        }
        if(s.size()>temp.size()) return false;
        int start=0,end =0;
        for(auto u:words)
        {
            int t = u.size();
            
            string diff = s.substr(start,t);
            if( diff == u)
            {
                start += u.size();
                if (start == s.size()) return true;
            }
            else{
                return false;
            }
        }
        return true;
        // while(s.size()>end )
        // {

        // }



        // string main = [&](string words) ->string{
        //     string temp;
        //     for(auto u:words)
        //     {
        //         temp += u;
        //     }
        //     return temp;
        // };

//         auto func = [&](vector<string>& words) -> string {
//             string temp;

//             for (auto u : words) {
//                 temp += u;
//             }

//             return temp;
//         };

// string main = func(words);
//         if(s.size()>main.size()) return false;
//         if(main.substr(0,s.size()) == s)
//         {
//             return true;
//         }
//         else{
//             return false;
//         }
     }
};