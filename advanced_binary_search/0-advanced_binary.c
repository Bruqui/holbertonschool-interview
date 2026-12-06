#include <stdio.h>
#include "search_algos.h"

/**
 * print_subarray - Prints the subarray being searched
 * @array: Pointer to the first element of the full array
 * @low: Index of the first element of the subarray
 * @high: Index of the last element of the subarray
 */
static void print_subarray(int *array, size_t low, size_t high)
{
	size_t i;

	printf("Searching in array: ");
	for (i = low; i <= high; i++)
		printf("%d%s", array[i], i < high ? ", " : "\n");
}

/**
 * binary_recursive - Recursively searches for the first occurrence of value
 * @array: Pointer to the first element of the full array
 * @low: Index of the first element of the subarray
 * @high: Index of the last element of the subarray
 * @value: Value to search for
 *
 * Return: Index of the first occurrence of value, or -1 if not found
 */
static int binary_recursive(int *array, size_t low, size_t high, int value)
{
	size_t mid;

	if (low > high)
		return (-1);

	print_subarray(array, low, high);
	mid = low + (high - low) / 2;

	if (array[mid] < value)
		return (binary_recursive(array, mid + 1, high, value));
	if (array[mid] > value)
	{
		if (mid == low)
			return (-1);
		return (binary_recursive(array, low, mid - 1, value));
	}
	if (mid == low || array[mid - 1] != value)
		return ((int)mid);
	return (binary_recursive(array, low, mid, value));
}

/**
 * advanced_binary - Searches for the first occurrence of a value
 * in a sorted array of integers using recursive binary search
 * @array: Pointer to the first element of the array
 * @size: Number of elements in array
 * @value: Value to search for
 *
 * Return: Index of the first occurrence of value,
 * or -1 if value is not present or array is NULL
 */
int advanced_binary(int *array, size_t size, int value)
{
	if (array == NULL || size == 0)
		return (-1);

	return (binary_recursive(array, 0, size - 1, value));
}
