int myAtoi(char* str) {
    int result = 0;
    int var = 1;
    while (*str == ' ') {
        str++;
    }
    if (*str == '+' || *str == '-') {
        if (*str == '+') {
            var = 1;
        } else {
            var = -1;
        }
        str++;
    }
    while ((*str - '0') <= 9 && (*str - '0') >= 0) {
        if (result >= (INT_MIN + (*str - '0')) / 10) {
            result = result * 10 - (*str - '0');
            str++;
        } else if (var == -1) {
            return INT_MIN;
        } else if (var == 1) {
            return INT_MAX;
        }
    }
    if (var == 1 && result <= INT_MAX * -1) {
        return INT_MAX;
    }

    return -1 * var * result;
}