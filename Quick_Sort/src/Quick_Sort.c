#include <stdio.h>
#include <stdlib.h>

void exchange(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}


int partition(int A[], int l, int r){
	int i, j, k, v;
	k = r;
	v = A[k]; 									// willkürliches Trennelement
	i = l; 										// starte am linken Rand
	j = r-1; 									// starte am rechten Rand - 1
for (;;) {
	while (i < r && A[i] <= v) i++;
	while (j >= l && A[j] >= v) j--;    // durchlaufen bis Abbruch
	if (i >= j) break;					// aneinander vorbeigelaufen? Abbruch der while-Schleife else
		exchange(&A[i], &A[j]);
}
exchange(&A[i], &A[k]);
return i;
}


void quick_sort(int A[], int l, int r){
int k;
if(r <= l) return;
k = partition(A, l, r);
quick_sort (A, l, k-1);
quick_sort(A, k+1, r);
}

int main(){
	int a[10] = {4, 8, 5, 7, 9, 19, 22, 11, 1};

	for (int i = 0; i<10; i++) printf("%d\t", a[i]);

	printf("\n\n");

	quick_sort(a, 0, 9);

	for (int i = 0; i<10; i++) printf("%d\t", a[i]);

}
