class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length()) {
            return "";
        }

        unordered_map<char, int> t_freq;
        for (char c : t) {
            t_freq[c]++;
        }

        unordered_map<char, int> window_freq;
        int left = 0;
        int min_len = INT_MAX;
        int start_idx = -1;
        
        int required = t_freq.size();
        int formed = 0; 

        for (int right = 0; right < s.length(); right++) {
            char c = s[right];
            window_freq[c]++;

            if (t_freq.count(c) && window_freq[c] == t_freq[c]) {
                formed++;
            }

            while (formed == required) {
                if (right - left + 1 < min_len) {
                    min_len = right - left + 1;
                    start_idx = left;
                }

                char left_char = s[left];
                window_freq[left_char]--;
                
                if (t_freq.count(left_char) && window_freq[left_char] < t_freq[left_char]) {
                    formed--;
                }
                
                left++;
            }
        }

        return start_idx == -1 ? "" : s.substr(start_idx, min_len);
    }
};