class TrieNode {
public:
    unordered_map<char, TrieNode*> children;
    bool endOfWord;

    TrieNode(): endOfWord(false) {}

    void addWord(const string& word) {
        TrieNode* curr = this;

        for (const char& c: word) {
            if (!curr->children.count(c)) {
                curr->children[c] = new TrieNode();
            }
            curr = curr->children[c];
        }
        curr->endOfWord = true;
    }
};

class Solution {
public:
    vector<string> res;
    vector<vector<bool>> visit;

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode* root = new TrieNode();

        //add all words into trie
        for (const string& word: words) {
            root->addWord(word);
        }

        //handle dfs
        int ROWS = board.size(), COLS = board[0].size();
        visit.assign(ROWS, vector<bool>(COLS, false));

        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                dfs(board, root, r, c, "");
            }
        }
        return res;
    }

private:
    void dfs(vector<vector<char>>& board, TrieNode* node, int r, int c, string word) {
        int ROWS = board.size(), COLS = board[0].size();

        if (r < 0 || c < 0 || r >= ROWS || c >= COLS ||
            !node->children.count(board[r][c]) || 
            visit[r][c]) {
                return;
            }

        visit[r][c] = true;

        node = node->children[board[r][c]];
        word += board[r][c];

        if (node->endOfWord) {
            node->endOfWord = false;
            res.push_back(word);
        }

        dfs(board, node, r-1, c, word);
        dfs(board, node, r+1, c, word);
        dfs(board, node, r, c-1, word);
        dfs(board, node, r, c+1, word);

        visit[r][c] = false;
    }
};