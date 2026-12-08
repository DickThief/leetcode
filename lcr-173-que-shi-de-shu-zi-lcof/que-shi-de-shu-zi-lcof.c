int binarysearch(int *arr, int left, int right){
    while(left <= right){
        int mid = left + (right - left) / 2;
        if(arr[mid] != mid){
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }
    return left;
}
int takeAttendance(int* records, int recordsSize) {
    return binarysearch(records, 0, recordsSize - 1);
}
