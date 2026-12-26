class Solution {
public:
    bool isAnagram(string s, string t) {

        if (s.size() != t.size())
            return false;

        else if (s.size() == 1)
            return s == t;

   
        unordered_map<char, int> sMap;
        unordered_map<char, int> tMap;

        for (int i = 0; i < s.size(); i++) {

            if (!sMap.count(s[i])) {
                sMap[s[i]] = 1;
            } else {
                sMap[s[i]] = sMap[s[i]] + 1;
            }

            if (!tMap.count(t[i])) {
                tMap[t[i]] = 1;
            } else {
                tMap[t[i]] = tMap[t[i]] + 1;
            }
        }

        for (pair<const char, int>& sKey : sMap) {
            if (!tMap.count(sKey.first))
                return false;
            else if (sKey.second !=  tMap[sKey.first])
                return false;
        }
        return true;
    }
};
