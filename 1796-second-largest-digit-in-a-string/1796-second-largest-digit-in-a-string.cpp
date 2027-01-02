class Solution {
public:
    int secondHighest(string s) {
        vector<int> digits;
        for (char c : s) {
            if (isdigit(c)) digits.push_back(c - '0');
        }
        sort(digits.rbegin(), digits.rend());
        for (int d : digits) {
            if (d < digits[0]) return d;
        }
        return -1;
    }
};