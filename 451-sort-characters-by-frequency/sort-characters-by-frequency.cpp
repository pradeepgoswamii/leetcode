class Solution {
public:
    string frequencySort(string s) {
        vector<int> frequency(256, 0);

        for (unsigned char ch : s) {
            frequency[ch]++;
        }

        // bucket[f] holds characters that appear f times
        vector<string> bucket(s.size() + 1);

        for (int ch = 0; ch < 256; ch++) {
            int count = frequency[ch];
            if (count > 0) {
                bucket[count].append(count, static_cast<char>(ch));
            }
        }

        string result;
        for (int count = static_cast<int>(s.size()); count > 0; count--) {
            result += bucket[count];
        }

        return result;
    }
};