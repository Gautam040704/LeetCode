class Solution {
public:
    int countDigits(int num) {
        int count = 0;
        int store = num;
        while(num){
            int digit  = num%10;
            cout<<"digit "<<digit<<endl;
            if(store % digit == 0)
                count++;
            num /= 10;
        }
        return count;
    }
};