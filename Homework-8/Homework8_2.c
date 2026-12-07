//Write a function to solve 01 Knapsack on C and test it with the maximum capacity, weights and values
//provided in the table showed in Problem 1. Write the explanation on each line of your code. The code
//need to be compiled on Omega Server.

#include <stdio.h>
#include <stdlib.h>

int max(int a, int b) { return (a > b) ? a : b; }

int knapSack(int W, int wt[], int val[], int n)
{
	// Base Case
	if (n == 0 || W == 0)
    {
		return 0;
    }
	if (wt[n - 1] > W)
    {
		return knapSack(W, wt, val, n - 1);
    }
	else
    {
		return max
        (val[n - 1] + knapSack(W - wt[n - 1], wt, val, n - 1), knapSack(W, wt, val, n - 1));
    }
}
int main()
{
	int value[] = { 4,6,11,13,15};
	int weight[] = { 3,4,7,8,9 };
	int W = 17;
	int n = sizeof(value) / sizeof(value[0]);
	printf("%d", knapSack(W, weight, value, n));
	return 0;
}