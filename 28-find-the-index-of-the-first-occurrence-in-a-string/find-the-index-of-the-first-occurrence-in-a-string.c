int strStr(char* haystack, char* needle) {
    char *p1 = haystack;
    char *p2 = needle;

    if (*needle == '\0') return 0;

    while (*p1 != '\0') {
        if (*p1 == *p2) {
            p2++;

            if (*p2 == '\0')
                return p1 - haystack - (p2 - needle) + 1;
        }
        else {
            p1 -= p2 - needle;
            p2 = needle;
        }

        p1++;
    }

    return -1;
}