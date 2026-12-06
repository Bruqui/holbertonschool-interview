# Advanced binary search

Searching a sorted array of integers for the first occurrence of a value with
a recursive binary search.

## Files

| File | Description |
| --- | --- |
| `search_algos.h` | Header file holding the prototype of `advanced_binary` |
| `0-advanced_binary.c` | Implementation of `int advanced_binary(int *array, size_t size, int value);` |

## How it works

Each recursive call prints the subarray it searches, then looks at its middle
element. If that element is smaller than the value, the search goes on in the
right half; if it is larger, in the left half. If it equals the value and is
either the first element of the subarray or not preceded by the same value, its
index is returned. Otherwise the search goes on in the left half, middle
included, so the first occurrence is found. The function returns `-1` if the
value is not present or if the array is `NULL`.
