class Solution {
private:
    void rev(int i, int j, string& st) {
        while (i < j) {
            swap(st[i], st[j]);
            i++;
            j--;
        }
    }

public:
    string reverseStr(string s, int k) {
        int n = s.size();
        if (n < k) {
            reverse(s.begin(), s.end());
            return s;
        }

        for (int i = 0; i < n; i += 2 * k) {
            int j = min(n - 1, i + k - 1);
            rev(i, j, s);
        }

        return s;
    }
};