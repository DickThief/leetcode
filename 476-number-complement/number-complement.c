int findComplement(int num) {
    unsigned int mask = 1U << 31;
    unsigned int highest_bit = 31;
    while(mask > 0){
        if((num & mask) > 0)
            break;
        highest_bit--;
        mask >>= 1;
    }

    return ~num  & ((1U << (highest_bit + 1)) - 1);
}