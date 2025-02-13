class Solution {
public:
    string multiply(string num1, string num2) {
        long long int n1,n2;
        n1=stoi(num1);
        n2=stoi(num2);
        long long int n=n1*n2;
        return to_string(n);
    }
};