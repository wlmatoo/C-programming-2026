#define _CRT_SECURE_NO_WARNNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10

int main()
{
	int number[100];
	int max, min, sum = 0;
	double avg;

	srand(time(NULL));

	for (int i = 0; i < SIZE; i++) 
		number[i] = rand() % 101;

	for (int i = 0; i < SIZE; i++)
		printf("%3d", number[i]);

	max = number[0];
	min = number[0];

	for (int i = 0; i < SIZE; i++) {
		sum += number[i];

		if (number[i] > max)
			max = number[i];

		if (number[i] < min)
			min = number[i];
	}

	avg = (double)sum / SIZE;

	printf("\n 최댓값: %d", max);
	printf("\n 최솟값: %d", min);
	printf("\n 평균: %.2f", avg);

	return 0;
}