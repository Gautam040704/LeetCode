class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int cnt = 0;
        int ans = INT_MIN;
        for(int i=0;i<sentences.size();i++){
            cnt = 1;
            for(int j=0;j<sentences[i].length();j++){
                if(sentences[i][j] == ' ')
                    cnt++;
            }
            ans = max(ans, cnt);
        }
        return ans;
    }
};