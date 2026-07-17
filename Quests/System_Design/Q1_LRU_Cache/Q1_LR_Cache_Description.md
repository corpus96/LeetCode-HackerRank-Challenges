# 146. LRU Cache

**Difficulty:** Medium

## Description

Design a data structure that follows the constraints of a **Least Recently Used (LRU) cache**.

Implement the `LRUCache` class:

- `LRUCache(int capacity)`
  - Initialize the LRU cache with a positive size `capacity`.

- `int get(int key)`
  - Return the value of the `key` if the key exists; otherwise, return `-1`.

- `void put(int key, int value)`
  - Update the value of the `key` if the `key` exists.
  - Otherwise, add the `key-value` pair to the cache.
  - If the number of keys exceeds the `capacity` after this operation, evict the **least recently used** key.

Both `get` and `put` must run in **O(1)** average time complexity.

---

## Example 1

### Input

```text
["LRUCache", "put", "put", "get", "put", "get", "put", "get", "get", "get"]
[[2], [1, 1], [2, 2], [1], [3, 3], [2], [4, 4], [1], [3], [4]]