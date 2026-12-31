class PrefixTree {
    vector<PrefixTree*> children;
    bool is_leaf;
public:
    PrefixTree() {
       is_leaf = false; 
       children.resize(26);
       for (int i = 0; i < 26; i++) {
            children[i] = nullptr;
       }
    }
    
    void insert(string word) {
        PrefixTree * cur = this; 
        for (const char c : word) {
            if (cur -> children[c - 'a'] == nullptr) {
               PrefixTree * newNode = new PrefixTree(); 
               cur -> children[c - 'a'] = newNode;
            }
            cur = cur -> children[c - 'a'];
        }
        if (cur) cur -> is_leaf = true;
    }
    
    bool search(string word) {
        PrefixTree * cur = this;
        for (const char c : word) {
            if (cur -> children[c - 'a'] == nullptr) {
                return false;
            }
            cur = cur -> children[c - 'a'];
        }
        if (cur) return cur -> is_leaf;
        else return false;
    }
    
    bool startsWith(string prefix) {
        PrefixTree * cur = this;
        for (const char c : prefix) {
            if (cur -> children[c - 'a'] == nullptr) {
                return false;
            }
            cur = cur -> children[c - 'a'];
        }
        return true;
    }
};
