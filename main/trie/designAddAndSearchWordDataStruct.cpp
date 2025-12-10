struct TrieNode {
    TrieNode* children[26];
    bool endOfWord;

    TrieNode() {
        for (int i = 0; i < 26; i++) {
            children[i] = nullptr;
        }
        endOfWord = false;
    }
};

class WordDictionary {
private:
    TrieNode* root;

public:
    WordDictionary() {
        root = new TrieNode();
    }

    bool dfs(TrieNode* node, const string& word, int idx) {
        //when should the call stop
        if (word.size() == idx) {
            return node->endOfWord;
        }

        int child_idx = word[idx] - 'a';

        //if the charcter is a letter
        if (word[idx] != '.') {
            if (node->children[child_idx] == nullptr) {
                return false;
            } else {
                return dfs(node->children[child_idx], word, idx+1);
            }
        }

        //if its a dot
        if (word[idx] == '.') {
            for (int i = 0; i < 26; i++) {
                if (node->children[i] != nullptr) {
                    if (dfs(node->children[i], word, idx+1)) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
    
    void addWord(string word) {
        TrieNode* curr = root;
        
        for(const auto& c: word) {
            int idx = c - 'a';
            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new TrieNode();
            }

            curr = curr->children[idx];
        }

        curr->endOfWord = true;
    }
    
    bool search(string word) {
        TrieNode* curr = root;

        return dfs(root, word, 0);
    }
};
