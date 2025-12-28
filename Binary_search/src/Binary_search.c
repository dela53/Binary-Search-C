/*
 ============================================================================
 Name        : Binary_search.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#define NOT_FOUND -1

int binsearch(int A[], int key, int l, int r){

	int k;

	while (r >= l) {
		k = (l+r)/2;
		if (key == A[k]) return k;
		if (key < A[k]) r = k-1;
		else l = k+1;
	}

	return NOT_FOUND;
}

int main(){
int a[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
int key;

	printf("Array:\n");
	for (int i = 0; i < 10; i++) printf("%d\t", a[i]);
	printf("\n\n");
    scanf(" %d", &key);
	int result = binsearch(a, key, 0, 9);  // `r = 9`, nicht `10`

	if (result != NOT_FOUND)
		printf("Element %d gefunden an Index %d\n", key, result+1);
	else
		printf("Element %d nicht gefunden\n", key);

	return 0;

}
