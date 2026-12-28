/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* intersection(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    bool hash[1001] = {false};
    int size = (nums1Size + nums2Size) / 2;
    int* ans = malloc(size * sizeof(int));
    *returnSize = 0;

    for (int i = 0; i < nums1Size; i++) {
        hash[nums1[i]] = true;
    }

    for (int i = 0; i < nums2Size; i++) {
        if (hash[nums2[i]] == true) {
            *(returnSize) += 1;
            if (*(returnSize) > size) {
                size = size * 2;
                realloc(ans, size);
            }
            ans[*(returnSize) - 1] = nums2[i];
            hash[nums2[i]] = false;
        }
    }
    return ans;
}