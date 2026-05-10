class Solution {
public:
    string decodeString(string s) {
        int i = 0;
        string ans = "";
        ans = dfs(s, i);
        return ans;
    }
    string dfs(string& s, int& i) {
        int cnt = 0;
        string path = "";
        while (i < s.size()) {
            if (s[i] >= 'a' && s[i] <= 'z' || s[i] >= 'A' && s[i] <= 'Z')
                path += s[i++];
            else if (isdigit(s[i]))
                cnt = cnt * 10 + s[i++] - '0';
            else if (s[i] == '[') {
                i++;
                string sub = dfs(s, i);
                for (int j = 0; j < cnt; j++)
                    path += sub;
                cnt = 0;
            } else {
                i++;
                return path;
            }
        }
        return path;
    }
};