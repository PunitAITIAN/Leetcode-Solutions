class TrieNode{
    public:
    char data;
    unordered_map<char , TrieNode*> children;
    bool isTerminal;
    int childCount;

    TrieNode(char val){
        this->data = val;
        isTerminal = false;
        childCount = 0;
    }
};

class Solution {
public:
    void insertWord(TrieNode* root,string str){
        // base case
        if(str.length()==0){
            root->isTerminal = true;
            return;
        }
        // 1 case main sambhal lunga
        char ch = str[0];
        TrieNode* child;
        if(root->children.find(ch)!= root->children.end()){
            // present
            child = root->children[ch];
        }
        else{
            // absent
            child = new TrieNode(ch);
            // map it
            root->children[ch]=child;
            // dhyan rakhna child count increase karna
            root->childCount++;
        }
        // baaki recursion dekh lega
        insertWord(child , str.substr(1));
    }

    string FindLCP(TrieNode* root, string word){
        string ans = "";
        TrieNode* temp = root;

        int i=0;
        while(temp->childCount==1 && temp->isTerminal==false){
            ans.push_back(word[i]);
            temp = temp->children[word[i]];
            i++;
        }

        return ans;
    }

    string longestCommonPrefix(vector<string>& strs) {
        TrieNode* root = new TrieNode('_');
        // insert all nodes inside Trie
        for(auto str : strs){
            if(str.length()==0) return "";
            insertWord(root,str);
        }
        string word = strs[0];
        string ans = FindLCP(root,word);
        return ans;
    }
};