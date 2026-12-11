class Solution {
public:
    string frequencySort(string s) {
        int frequency[256] = {};

        for (char ch : s) {
            frequency[(unsigned char)ch]++;
        }

        string result;
        int length = s.size();

        for (int count = length; count > 0; count--) {
            for (int ch = 0; ch < 256; ch++) {
                if (frequency[ch] == count) {
                    for (int i = 0; i < count; i++) {
                        result += char(ch);
                    }
                }
            }
        }

        return result;
    }
};