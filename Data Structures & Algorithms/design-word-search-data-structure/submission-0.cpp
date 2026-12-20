class WordDictionary {
    struct Node {
        Node* children[26] = {};
        bool isEnd = false;
    };

    Node* root;

    bool dfs(const string& word, int idx, Node* node) {
        if (!node) return false;
        if (idx == word.size()) return node->isEnd;

        char c = word[idx];
        if (c == '.') {
            for (int i = 0; i < 26; i++) {
                if (node->children[i] && dfs(word, idx + 1, node->children[i])) {
                    return true;
                }
            }
            return false;
        }

        return dfs(word, idx + 1, node->children[c - 'a']);
    }

public:
    WordDictionary() : root(new Node()) {}

    void addWord(string word) {
        Node* cur = root;
        for (char c : word) {
            int i = c - 'a';
            if (!cur->children[i]) cur->children[i] = new Node();
            cur = cur->children[i];
        }
        cur->isEnd = true;
    }

    bool search(string word) {
        return dfs(word, 0, root);
    }
};