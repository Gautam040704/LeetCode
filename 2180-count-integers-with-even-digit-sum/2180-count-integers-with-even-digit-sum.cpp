class Solution {
public:
    int countEven(int num) {
        int sum = 0;
        int store = num;
        while(num){
            sum += num % 10;
            num /= 10;
        }
        if(sum & 1)
            return (store - 1)/2;
        else
            return store/2;
    }
};