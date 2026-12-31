class Solution {
public:
    class Node {
    public:
        char ch;
        vector<Node*> children;
        bool isEnd;

        Node(char c) {
            ch = c;
            isEnd = false;
        }
    };

    class Trie {
    public:
        Node* root;

        Trie() {
            root = new Node('\0');
        }

        void insert(string word) {
            Node* curr = root;

            for (char c : word) {
                Node* next = NULL;

                for (auto child : curr->children) {
                    if (child->ch == c) {
                        next = child;
                        break;
                    }
                }

                if (next == NULL) {
                    next = new Node(c);
                    curr->children.push_back(next);
                }

                curr = next;
            }

            curr->isEnd = true;
        }
    };

    bool wordBreak(string s, vector<string>& words) {
        Trie t;

        for (string word : words) {
            t.insert(word);
        }

        int n = s.size();
        vector<bool> dp(n + 1, false);

        dp[0] = true;

        for (int i = 0; i < n; i++) {
            if (!dp[i])
                continue;

            Node* curr = t.root;

            for (int j = i; j < n; j++) {
                Node* next = NULL;

                for (auto child : curr->children) {
                    if (child->ch == s[j]) {
                        next = child;
                        break;
                    }
                }

                if (next == NULL)
                    break;

                curr = next;

                if (curr->isEnd)
                    dp[j + 1] = true;
            }
        }

        return dp[n];
    }
};