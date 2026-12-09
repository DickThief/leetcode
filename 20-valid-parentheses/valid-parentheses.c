char pop(char *arr, int p){
    return arr[p];
}
void push(char *arr, int p, char a){
    arr[p] = a;
}

bool isValid(char* s) {
    int j = 0;
    for(int i = 0; s[i] != '\0'; i++){
        switch(s[i]){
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
                if(j == 0 || s[--j] != s[i]){
                    return false;
                }
        }
    }

    return j == 0;
}