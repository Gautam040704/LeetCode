class Solution {
public:
    int solve(vector<int>& sat, int index, int time){
        //base case
        if(index == sat.size())
            return 0;
        
        int include = sat[index] * (time + 1) + solve(sat,index+1,time+1);
        int exclude = 0 + solve(sat,index+1,time);

        return max(include, exclude);
    }

    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.begin(),satisfaction.end());
        return solve(satisfaction,0,0);
    }
};