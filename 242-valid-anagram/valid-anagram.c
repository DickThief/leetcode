bool isAnagram(char* s, char* t) {
    int hash_table[26] = {0};
    if (strlen(s) != strlen(t)) return false;
    while (*s != '\0' && *t != '\0') {
        hash_table[*s++ - 'a']++;
        hash_table[*t++ - 'a']--;
    }

    if (*s != '\0' || *t != 0) {
        return false;
    }

    for (int i = 0; i < 26; i++) {
        if(hash_table[i] != 0) {
            return false;
        }
    }

    return true;
}