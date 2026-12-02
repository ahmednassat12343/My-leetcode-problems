class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0;
        int longest = 0;
        unordered_set<char> st;
        for(int r = 0;r < s.length();++r) 
        {
            while(st.find(s[r]) != st.end()) 
            {
                st.erase(s[l]);
                l++;
            }
            int w = (r - l) + 1;
            longest = max(longest , w);
            st.insert(s[r]);
        }
        return longest;
        // int l = 0;
        // int longest = 0;
        // unordered_set<char>st;
        // for(int r = 0;r < s.length();++r)
        // {
        //     while(st.find(s[r]) != st.end())
        //     {
        //         st.erase(s[l]);
        //         l++;
        //     }
        //     int w = (r - l) + 1;
        //     longest = max(w , longest);
        //     st.insert(s[r]);
        // }
        // return longest;
    }
};
