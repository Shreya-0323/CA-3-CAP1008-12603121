int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
 int* answer = (int*)malloc(numsSize * sizeof(int));

    int left = 1;

    *returnSize = numsSize;

    // Calculate products of elements on the left
    for (int i = 0; i < numsSize; i++) {
        answer[i] = left;
        left = left * nums[i];
    }

    int right = 1;

    // Multiply by products of elements on the right
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] = answer[i] * right;
        right = right * nums[i];
    }

    return answer;
   
}
