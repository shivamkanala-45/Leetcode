class Solution {
public:
    int flipLights(int n, int p) {
        set<string> st;

        n = min(n, 6);

        for (int i = 0; i < 16; i++) {
            string s = bitset<4>(i).to_string();
            string t(n, '1');
            int c = 0;

            if (s[0] == '1') {
                for (auto &x : t) x = '0';
                c++;
            }

            if (s[1] == '1') {
                for (int j = 1; j < n; j += 2)
                    t[j] = (t[j] == '1' ? '0' : '1');
                c++;
            }

            if (s[2] == '1') {
                for (int j = 0; j < n; j += 2)
                    t[j] = (t[j] == '1' ? '0' : '1');
                c++;
            }

            if (s[3] == '1') {
                for (int j = 0; j < n; j += 3)
                    t[j] = (t[j] == '1' ? '0' : '1');
                c++;
            }

            if (c <= p && (p - c) % 2 == 0)
                st.insert(t);
        }

        return st.size();
    }
};