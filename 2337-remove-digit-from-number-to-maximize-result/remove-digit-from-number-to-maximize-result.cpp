class Solution {
public:
    string removeDigit(string number, char digit) {
        for (int i = 0; i < number.size() - 1; i++) {
            if (number[i] == digit && number[i + 1] > digit) {
                return number.substr(0, i) + number.substr(i + 1);
            }
        }

        // If no better position was found,
        // remove the last occurrence.
        int pos = number.rfind(digit);

        return number.substr(0, pos) + number.substr(pos + 1);
    }
};