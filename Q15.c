int compare(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;

    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize,
               int** returnColumnSizes) {

    *returnSize = 0;
    *returnColumnSizes = NULL;

    if (numsSize < 3)
        return NULL;

    qsort(nums, numsSize, sizeof(int), compare);

    int capacity = 16;
    int count = 0;

    int **res = malloc(capacity * sizeof(int *));

    if (res == NULL)
        return NULL;

    for (int i = 0; i < numsSize - 2; i++) {

        // Skip duplicate first elements
        if (i > 0 && nums[i] == nums[i - 1])
            continue;

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {

            long long sum = (long long)nums[i]
                          + nums[left] + nums[right];

            if (sum == 0) {

                // Increase capacity if required
                if (count == capacity) {
                    capacity *= 2;

                    int **temp = realloc(
                        res, capacity * sizeof(int *)
                    );

                    if (temp == NULL) {
                        for (int j = 0; j < count; j++)
                            free(res[j]);
                        free(res);
                        return NULL;
                    }

                    res = temp;
                }

                // Allocate memory for one triplet
                int *triplet = malloc(3 * sizeof(int));

                if (triplet == NULL) {
                    for (int j = 0; j < count; j++)
                        free(res[j]);
                    free(res);
                    return NULL;
                }

                triplet[0] = nums[i];
                triplet[1] = nums[left];
                triplet[2] = nums[right];

                res[count++] = triplet;

                left++;
                right--;

                // Skip duplicate left elements
                while (left < right &&
                       nums[left] == nums[left - 1])
                    left++;

                // Skip duplicate right elements
                while (left < right &&
                       nums[right] == nums[right + 1])
                    right--;

            }
            else if (sum < 0) {
                left++;
            }
            else {
                right--;
            }
        }
    }

    // Set the number of triplets
    *returnSize = count;

    // Set the size of every returned row
    if (count > 0) {
        *returnColumnSizes = malloc(count * sizeof(int));

        if (*returnColumnSizes == NULL) {
            for (int i = 0; i < count; i++)
                free(res[i]);
            free(res);
            *returnSize = 0;
            return NULL;
        }

        for (int i = 0; i < count; i++)
            (*returnColumnSizes)[i] = 3;
    }
    else {
        free(res);
        res = NULL;
    }

    return res;
}