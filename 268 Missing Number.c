int missingNumber(int* nums, int numsSize) {
 int sum = 0;
    int total = 0;

    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
        total += i + 1;
    }

    return total - sum;   
}
