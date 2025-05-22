class Solution {
public:
    string toHex(int num) {
        if(num==0)
            return "0";
        
        string hex = "0123456789abcdef";
        string ans;
        int digit = 0;
        while(num && digit++<8){
            ans = hex[(num & 0x0f)] + ans;
            num >>= 4;
        }
        return ans;
    }
};