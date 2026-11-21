# 189. Rotate Array

**Difficulty:** Medium

## Description

Given an integer array `nums`, rotate the array to the right by `k` steps, where `k` is non-negative.

---

## Example 1

### Input

```text
nums = [1,2,3,4,5,6,7], k = 3
```

### Output

```text
[5,6,7,1,2,3,4]
```

### Explanation

```text
Rotate 1 step to the right:
[7,1,2,3,4,5,6]

Rotate 2 steps to the right:
[6,7,1,2,3,4,5]

Rotate 3 steps to the right:
[5,6,7,1,2,3,4]
```

---

## Example 2

### Input

```text
nums = [-1,-100,3,99], k = 2
```

### Output

```text
[3,99,-1,-100]
```

### Explanation

```text
Rotate 1 step to the right:
[99,-1,-100,3]

Rotate 2 steps to the right:
[3,99,-1,-100]
```

---

## Constraints

- `1 <= nums.length <= 10^5`
- `-2^31 <= nums[i] <= 2^31 - 1`
- `0 <= k <= 10^5`

---

## Follow-up

Can you solve the problem **in-place** with **O(1)** extra space?

---

## Key Observations

- Rotating an array by `k` positions moves each element to index:

```text
(i + k) % n
```

where `n` is the length of the array.

- If `k` is larger than the array size, rotating `n` times has no effect.

```text
k = k % n
```

- The challenge is to perform the rotation **without using another array**.

---

## Common Solutions

### 1. Extra Array

- Create another array of the same size.
- Place each element at its rotated position.
- Copy the result back.

**Time:** `O(n)`

**Space:** `O(n)`

---

### 2. Three-Reverse Method (Optimal)

This is the most common in-place solution.

Suppose:

```text
nums = [1,2,3,4,5,6,7]
k = 3
```

#### Step 1. Reverse the entire array

```text
[7,6,5,4,3,2,1]
```

#### Step 2. Reverse the first `k` elements

```text
[5,6,7,4,3,2,1]
```

#### Step 3. Reverse the remaining elements

```text
[5,6,7,1,2,3,4]
```

This produces the desired rotation while using constant extra space.

---

## Algorithm

1. Compute:

```text
k = k % nums.length
```

2. Reverse the entire array.
3. Reverse the first `k` elements.
4. Reverse the remaining `n - k` elements.
5. The array is now rotated.

---

## Complexity

| Approach | Time | Space |
|----------|------|-------|
| Extra Array | **O(n)** | **O(n)** |
| Three-Reverse (Optimal) | **O(n)** | **O(1)** |