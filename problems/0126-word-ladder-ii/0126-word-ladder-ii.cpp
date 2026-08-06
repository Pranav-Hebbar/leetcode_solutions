class Solution {
public:
    unordered_map<string, vector<string>> parent;
    vector<vector<string>> ans;
    vector<string> path;
    void dfs(string word, string &beginWord) {
        path.push_back(word);
        if (word == beginWord) {
            vector<string> temp = path;
            reverse(temp.begin(), temp.end());
            ans.push_back(temp);
        } else {
            for (auto &par : parent[word]) {
                dfs(par, beginWord);
            }
        }
        path.pop_back();
    }
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (!dict.count(endWord))
            return {};
        queue<string> q;
        q.push(beginWord);
        unordered_set<string> visited;
        visited.insert(beginWord);
        bool found = false;
        while (!q.empty() && !found) {
            int sz = q.size();
            unordered_set<string> levelVisited;
            while (sz--) {
                string word = q.front();
                q.pop();
                string original = word;
                for (int i = 0; i < word.size(); i++) {
                    char old = word[i];
                    for (char c = 'a'; c <= 'z'; c++) {
                        word[i] = c;
                        if (!dict.count(word))
                            continue;
                        if (!visited.count(word)) {
                            if (!levelVisited.count(word)) {
                                q.push(word);
                                levelVisited.insert(word);
                            }
                            parent[word].push_back(original);
                            if (word == endWord)
                                found = true;
                        }
                    }
                    word[i] = old;
                }
            }
            for (auto &w : levelVisited)
                visited.insert(w);
        }
        if (!found)
            return {};
        dfs(endWord, beginWord);
        return ans;
    }
};