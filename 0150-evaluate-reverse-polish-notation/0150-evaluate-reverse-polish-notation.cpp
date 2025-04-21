class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        int res=0;
        
        for(int i=0;i<tokens.size();i++){
            if(tokens[i] == "+"){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();
                res = a+b;
                s.push(res);
            }
            else if(tokens[i] == "-"){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();
                res = b-a;
                s.push(res);
            }
            else if(tokens[i] == "*"){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();
                res = b*a;
                s.push(res);
            }
            else if(tokens[i] == "/"){
                int a = s.top();
                s.pop();
                int b = s.top();
                s.pop();
                res = b/a;
                s.push(res);
            }
            else{
                int c = stoi(tokens[i]);
                s.push(c);
            }
        }
        if(s.size()==1){
            return s.top();
            s.pop();
        }
        return res;
    }
};