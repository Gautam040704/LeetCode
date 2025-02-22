class Solution {
public:
    void solve(int &n,vector<int> &output,int &ans,int index){
        if(index==n+1){
            ans++;
            return;
        }
        for(int i=1;i<=n;++i){
            if(output[i]==0 && (index%i==0 || i%index==0)){
                output[i]=index;
                solve(n,output,ans,index+1);
                output[i]=0;
            }
        }
    }
    int countArrangement(int n) {
        vector<int> output(n+1);
        int ans=0;
        solve(n,output,ans,1);
        return ans;
    }
};