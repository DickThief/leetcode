int reverse(int x){
    int digit = 0;
    int sign = 1;
    if (x < 0) {
        sign = -1;
    }
    while (x != 0) {
        if (sign == -1 && digit < (INT_MIN - x % 10) / 10) return 0;
        if (sign == 1 && digit > (INT_MAX - x % 10) / 10) return 0;
        digit = digit * 10 + x % 10;
        x = x / 10;
    }

    return digit;
}