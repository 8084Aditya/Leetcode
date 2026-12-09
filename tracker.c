int balancedStringSplit(char* s) {
    int count = 0;
    int ans = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'L') {
            count++;
        }
        else if (s[i] == 'R') {
            count--;
        }

        if (count == 0) {
            ans++;
        }
    }

    return ans;
}
