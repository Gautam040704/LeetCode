class Solution {
public:
    string interpret(string command) {
        int i=0;
        string s;
        while(i<command.size()){
            if(command[i]=='G'){
                s.push_back('G');
                i++;
            }
            else if(command[i]=='('){
                if(command[i+1]==')'){
                    s.push_back('o');
                    i+=2;
                }else{
                    s.push_back('a');
                    s.push_back('l');
                    i+=4;
                }
            }
        }
        return s;
    }
};