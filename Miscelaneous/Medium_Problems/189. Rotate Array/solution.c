/*Problem: 189. Rotate Array
 *Time Complexity: O(n) Linear
 *Space Complexity: (n)
*/

#include <alloca.h>

void rotate(int* nums, int numsSize, int k) {
    int *outputArr = (int *)malloc(numsSize * sizeof(int));
    int remanent = 0;
    int new_pos = 0;

    /*BEGIN EDGE CASES VALIDATIONS*/
    if(numsSize == 0)
    {
        return;
    }

    k = k % numsSize;

    if(k == 0)
    {
        return;
    }

    if(outputArr == NULL)
    {
        return;
    }

    /*END TEST CASES VALIDATIONS*/

    for(int i = 0; i < numsSize; i++)
    {    
        new_pos = (i + k) % numsSize;

        /*Wrap around logic*/
        if(new_pos >= numsSize)
        {
            remanent = new_pos - numsSize;
            new_pos = 0 + remanent;
        }

        outputArr[new_pos] = nums[i];
    }

    for(int i = 0; i < numsSize; i++)
    {
        nums[i] = outputArr[i];
    }

    free(outputArr);
}