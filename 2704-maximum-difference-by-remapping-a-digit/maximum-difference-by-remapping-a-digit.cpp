class Solution {
public:
    int minMaxDifference(int num) {
        string s = to_string(num);

        // Maximum value
        string maxi = s;

        char d = ' ';
        for (char c : s) {
            if (c != '9') {
                d = c;
                break;
            }
        }

        if (d != ' ') {
            for (char& c : maxi) {
                if (c == d) {
                    c = '9';
                }
            }
        }

        // Minimum value
        string mini = s;

        d = ' ';
        for (char c : s) {
            if (c != '0') {
                d = c;
                break;
            }
        }

        for (char& c : mini) {
            if (c == d) {
                c = '0';
            }
        }

        return stoi(maxi) - stoi(mini);
    }
};