int reverse(int x){
    int digit = 0;

    while (x != 0) {
        int rem = x % 10;
        if (x < 0 && digit < (INT_MIN - rem) / 10) return 0;
        if (x > 0 && digit > (INT_MAX - rem) / 10) return 0;
        digit = digit * 10 + rem;
        x = x / 10;
    }

    return digit;
}