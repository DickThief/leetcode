int reverseBits(int n) {
    int tmp = 0;
    for (int i = 0; i < 32; i++) {
        tmp = (tmp << 1) | (n & 1);
        n >>= 1;
    }

    return  tmp;
}