class TrieNode{
    public:
        char data;
        TrieNode* children[26];
        int childCount;
        bool isTerminal;

    TrieNode(char ch){
        data=ch;
        for(int i=0;i<26;i++){
            children[i]=NULL;
        }
        childCount=0;
        isTerminal=false;
    }
};

class Trie{
    public:
        TrieNode* root;

    Trie(char ch){
        root=new TrieNode(ch);
    }

    void insertUtil(TrieNode* root, string word){
        // Base case
        if(word.length() == 0){
            root->isTerminal = true;
            return;
        }

        // Assume a is at index 0
        int index = word[0] - 'a';
        TrieNode* child;

        // Present
        if(root->children[index] != NULL){
            child = root->children[index];
        } else { // Not present
            child = new TrieNode(word[0]);
            root->childCount++;
            root->children[index] = child;
        }

        // Recursive call
        insertUtil(child, word.substr(1));
    }

    void insertWord(string word){
        insertUtil(root, word);
    }

    void lcp(string str,string &ans){
        for(int i=0;i<str.length();i++){
            char ch=str[i];

            if(root->childCount==1){
                ans.push_back(ch);
                int index=ch-'a';
                root=root->children[index];
            }
            else{
                break;
            }

            if(root->isTerminal){
                break;
            }
        }
    }
};

class Solution {
public:
    string longestCommonPrefix(vector<string>& v) {
        // string ans="";
        
        // //for traversing all characters in first string
        // for(int i=0;i<v[0].length();i++){
        //     char ch=v[0][i];
        //     bool match=true;

        //     //for comparing ch with rest of the strings
        //     for(int j=1;j<v.size();j++){
        //         //not match
        //         if(v[j].size()<i || ch!=v[j][i]){
        //             match=false;
        //             break;
        //         }
        //     }
        //     if(!match){
        //         break;
        //     }
        //     else{
        //         ans.push_back(ch);
        //     }
        // }
        // return ans;

        Trie* t=new Trie('\0');

        //insert all string into trie
        for(int i=0;i<v.size();i++){
            if(v[i].empty()){
                return "";
            }
            t->insertWord(v[i]);
        }

        string first=v[0];
        string ans="";

        t->lcp(first,ans);
        return ans;
    }
};