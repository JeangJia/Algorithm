class Solution {
public:
    string minWindow(string s, string t) {
        if (t.size() > s.size())
            return "";
        unordered_map<char, int> m;
        for (char c : t)
            m[c]++;
        int cnt = 0, sta = 0, len = 0x3f3f3f;
        for (int l = 0, r = 0; r < s.size(); r++) {
            if (m.count(s[r])) {
                m[s[r]]--;
                if (m[s[r]] >= 0)
                    cnt++;
            }
            while (cnt == t.size()) {
                if (len > r - l) {
                    sta = l, len = r - l + 1;
                }
                if (m.count(s[l])) {
                    m[s[l]]++;
                    if (m[s[l]] > 0)
                        cnt--;
                }
                l++;
            }
        }
        return len == 0x3f3f3f ? "" : s.substr(sta, len);
    }
};