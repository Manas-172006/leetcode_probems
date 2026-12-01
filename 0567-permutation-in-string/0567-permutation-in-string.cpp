
class Solution {
public:

    bool issame(int freq1[], int freq2[]) {
        for(int i = 0; i < 26; i++) {
            if(freq1[i] != freq2[i]) {
                return false;
            }
        }
        return true;
    }

    bool checkInclusion(string s1, string s2) {

        if(s1.size() > s2.size()) return false;

        int freq[26] = {0};

        for(int i = 0; i < s1.size(); i++) {
            freq[s1[i] - 'a']++;
        }

        int wndsize = s1.size();

        for(int i = 0; i <= s2.size() - wndsize; i++) {

            int wndidx = 0;
            int sfreq[26] = {0};
            int idx = i;

            while(idx < s2.size() && wndidx < wndsize) {
                sfreq[s2[idx] - 'a']++;

                idx++;
                wndidx++;
            }

            if(issame(freq, sfreq)) {
                return true;
            }
        }

        return false;
    }
};
