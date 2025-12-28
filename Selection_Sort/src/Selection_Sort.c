#include <stdio.h>
#include <stdlib.h>

void exchange(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

void selection_sort(int A[], int l, int r){
int i, j, min;
for (i = l; i < r; i++) {
min = i;

for (j = i+1; j < r; j++) {
if (A[j] < A[min]) min = j;
}
exchange(&A[i], &A[min]); // vertauschen
}
}

int main(){
	int a[10] = {4, 8, 5, 7, 9, 19, 22, 11, 1};

	for (int i = 0; i<10; i++) printf("%d\t", a[i]);

	printf("\n\n");

	selection_sort(a, 0, 10);

	for (int i = 0; i<10; i++) printf("%d\t", a[i]);

}
