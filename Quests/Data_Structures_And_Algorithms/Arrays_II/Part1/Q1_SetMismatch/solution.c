/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int findDuplicate(int *arr, int size)
{
    for(int i = 0; i < size - 1; i++)
    {
        for(int j = i + 1; j < size; j++)

        {
            if(arr[i] == arr[j])
            {
                return arr[i];
            }
        }
    }

    return -1;
}

int* findErrorNums(int* nums, int numsSize, int* returnSize) {

    int *outputArr = malloc(2 * sizeof(int));
    if(outputArr == NULL)
    {
        printf("Memory allocation failed");

        return NULL;
    }

    int missing_number = 0;
    int duplicate_number = 0;
    int expected_sum = numsSize * (numsSize + 1) / 2;
    int actual_sum = 0;

    printf("Expected_sum = <%d>\n", expected_sum);

    *returnSize = 2;
    outputArr[0] = 0;
    outputArr[1] = 0;

    for(int i = 0; i < numsSize; i++)
    {
        actual_sum += nums[i];
    }


    printf("Actual Sum = <%d>\n", actual_sum);

    if(actual_sum != expected_sum)
    {
        duplicate_number = findDuplicate(nums, numsSize);

        printf("Duplicate number = <%d>\n", duplicate_number);
        missing_number = duplicate_number + (expected_sum - actual_sum);
        
        outputArr[0] = duplicate_number;
        outputArr[1] = missing_number;
    }

    

    return outputArr;
}