int strStr(char* haystack, char* needle) {
    char *p1 = haystack;
    char *p2 = needle;
    int index = -1;
    if(strlen(haystack) < strlen(needle)){
        return -1;
    }
    while(*p1 != '\0'){
        if(*p1 == *p2 && p2 == needle){
            index = p1 - haystack;
            p2++;
        }
        else if(*p2 == '\0'){
            return index;
        }
        else if(*p1 != *p2){
            index = -1;
            p1 = p1 - (p2 - needle);
            p2 = needle;
        }
        else if(*p1 == *p2){
            p2++;
        }
        p1++;
    }

    if(*p2 != '\0'){
        return -1;
    }
    return index;
}