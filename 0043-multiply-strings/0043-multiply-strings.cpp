class Solution {
public:
    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") return "0"; // Multiplication with 0

    int len1 = num1.size(), len2 = num2.size();
    vector<int> result(len1 + len2, 0); // Result array

    // Multiply each digit from right to left
    for (int i = len1 - 1; i >= 0; i--) {
        for (int j = len2 - 1; j >= 0; j--) {
            int mul = (num1[i] - '0') * (num2[j] - '0');
            int sum = mul + result[i + j + 1]; // Add to previous value

            result[i + j + 1] = sum % 10; // Store unit digit
            result[i + j] += sum / 10;   // Carry forward
        }
    }

    // Convert result array to string
    string ans = "";
    for (int num : result) {
        if (!(ans.empty() && num == 0)) { // Skip leading zeros
            ans += to_string(num);
        }
    }

    return ans.empty() ? "0" : ans;
    }
};