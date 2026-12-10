bool isValid(char* s) {
    int j = 0;
    for (int i = 0; s[i] != '\0'; i++){
        switch (s[i]) {
            case '{':
                s[j++] = '}';
                break;
            case '[':
                s[j++] = ']';
                break;
            case '(':
                s[j++] = ')';
                break;
            default:
                if (j <= 0 || s[--j] != s[i]) {
                    return false;
                }
                break;
        }
    }
    if(j <= 0) return true;
    return false;
}