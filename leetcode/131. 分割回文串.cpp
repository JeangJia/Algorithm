class Solution {
public:
    vector<vector<string>> ret;
    vector<string> path;

    void dfs(string& s, int begin) {
        if (begin == s.size()) {
            ret.push_back(path);
            return;
        }
        for (int i = begin; i < s.size(); i++) {
            string t = s.substr(begin, i - begin + 1);
            if (ispar(t))
                path.push_back(t);
            else
                continue;
            dfs(s, i + 1);
            path.pop_back();
        }
    }
    bool ispar(string& s) {
        for (int l = 0, r = s.size() - 1; l < r; l++, r--)
            if (s[l] != s[r])
                return false;
        return true;
    }

    vector<vector<string>> partition(string s) {
        dfs(s, 0);
        return ret;
    }
};