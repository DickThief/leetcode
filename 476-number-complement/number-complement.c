int findComplement(int num) {
    unsigned int mask = 1U << 31;
    while(mask > 0){
        if((num & mask) > 0)
            break;
        mask >>= 1;
    }

    mask = mask | (mask - 1);

    return ~num  & mask;
}