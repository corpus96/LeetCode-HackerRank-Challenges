# 1480. Running Sum of 1d Array

**Difficulty:** Easy

## Description

Given an integer array `nums`, define the **running sum** of an array as:

```text
runningSum[i] = sum(nums[0] ... nums[i])
```

Return the running sum of `nums`.

---

## Example 1

### Input

```text
nums = [1,2,3,4]
```

### Output

```text
[1,3,6,10]
```

### Explanation

The running sum is computed as follows:

```text
[1,
 1+2,
 1+2+3,
 1+2+3+4]
```

which results in:

```text
[1,3,6,10]
```

---

## Example 2

### Input

```text
nums = [1,1,1,1,1]
```

### Output

```text
[1,2,3,4,5]
```

### Explanation

The running sum is computed as follows:

```text
[1,
 1+1,
 1+1+1,
 1+1+1+1,
 1+1+1+1+1]
```

which results in:

```text
[1,2,3,4,5]
```

---

## Example 3

### Input

```text
nums = [3,1,2,10,1]
```

### Output

```text
[3,4,6,16,17]
```

---

## Constraints

- `1 <= nums.length <= 1000`
- `-10^6 <= nums[i] <= 10^6`

---

## Key Observations

- Each element in the output depends on the **sum of all previous elements**, including itself.
- The running sum can be computed in a single pass through the array.
- The previous running sum can be reused to compute the next one.

---

## Common Solution

Iterate through the array starting from index `1`.

For each position:

```text
runningSum[i] = runningSum[i - 1] + nums[i]
```

This can be done:

- **In-place**, by modifying the original array.
- **Using a new array**, storing the cumulative sums.

---

## Algorithm

1. Start from the second element (`i = 1`).
2. Add the previous running sum to the current element.
3. Continue until the end of the array.
4. Return the resulting array.

---

## Complexity

| Operation | Time | Space |
|-----------|------|-------|
| Compute Running Sum | **O(n)** | **O(1)** (in-place) |
| Overall | **O(n)** | **O(1)** |

> If a separate output array is used instead of modifying the input, the space complexity becomes **O(n)**.