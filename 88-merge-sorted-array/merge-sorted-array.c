void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int i = m - 1;
    int j = n - 1;
    int k = nums1Size - 1;

    while (j >= 0 && i >= 0) {
        if(nums1[i] >= nums2[j]) {
            nums1[k--] = nums1[i--];
        } else {
            nums1[k--] = nums2[j--];
        }
    }
    if (j >= 0) {
        memcpy(nums1, nums2, (j + 1) * sizeof(int));
    }
}