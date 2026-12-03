int missingNumber(int* nums, int numsSize) {
    int n = numsSize;
    int sum = n * (n + 1) / 2;
    int arrSum = 0;

    for (int i = 0; i < n; i++) {
        arrSum += nums[i];
    }

    return sum - arrSum;
}