bool isValid(char* s) {
    int i = 0, j = 0;
    for(j = 0; s[j] != '\0'; j++) {
        switch (s[j]) {
            case '(':
                s[i++] = ')';
                break;
            case '{':
                s[i++] = '}';
                break;
            case '[':
                s[i++] = ']';
                break;
            default:
                if(i <= 0 || s[--i] != s[j]) {
                    return false;
                }
                break;
        }
    }
    return i == 0;
}