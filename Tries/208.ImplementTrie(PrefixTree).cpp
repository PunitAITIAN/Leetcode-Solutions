class TrieNode{
    public:
        char data;
        unordered_map<char,TrieNode*> children;
        bool isTerminal;

        TrieNode(char val){
            data = val;
            isTerminal = false;
        }
};
void insertFn(TrieNode* root,string word){
    // base case
    if(word.length()==0){
        root->isTerminal=true;
        return;
    }
    // 1 case solve kardo
    char ch = word[0];
    TrieNode* child;
    if(root->children.find(ch)!=root->children.end()){
        child = root->children[ch];
    }
    else{
        // create
        child = new TrieNode(ch);
        // connect
        root->children[ch]=child;
    }
    // baaki recursion dekh lega
    insertFn(child,word.substr(1));
}
bool searchFn(TrieNode* root,string word){
    // base case
    if(word.length()==0){
        return root->isTerminal;
    }
    // 1 case solve kardo
    char ch = word[0];
    TrieNode* child;
    if(root->children.find(ch)!=root->children.end()){
        // present
        child = root->children[ch];
    }
    else{
        // absent
        return false;
    }
    // baaki recursion dekh lega
    return searchFn(child,word.substr(1));
}
bool searchPrefix(TrieNode* root,string prefix){
    // base case
    if(prefix.length()==0) return true;
    // 1 case solve kardo
    char ch = prefix[0];
    TrieNode* child;
    if(root->children.find(ch)!=root->children.end()){
        child = root->children[ch];
    }
    else{
        return false;
    }
    // baaki recusrion dekh lega
    return searchPrefix(child,prefix.substr(1));
}
class Trie {
public:
    TrieNode* root;
    Trie() {
        root = new TrieNode('-');
    }
    
    void insert(string word) {
        insertFn(root,word);
    }
    
    bool search(string word) {
        return searchFn(root,word);
    }
    
    bool startsWith(string prefix) {
        return searchPrefix(root,prefix);
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */