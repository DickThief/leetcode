bool isAnagram(char* s, char* t) {
    if(strlen(s) != strlen(t)) return false;
    int hash[26] = {0};
    while (*s) {
        hash[*s++ - 'a'] += 1;
        hash[*t++ - 'a'] -= 1;
    }
    for (int i = 0; i < 26; i++) {
        if (hash[i] != 0) return false;
    }

    return true;
}