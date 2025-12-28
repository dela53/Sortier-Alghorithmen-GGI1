#include <stdio.h>
#include <stdlib.h>

void exchange(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

void sink(int A[], int k, int N) {
										// A[O] nicht benutzt
int child;

while (1) {
if (2*k > N) break;
if (2*k+1 <= N) {     					 // speichert kleinstes Kind falls vorhanden  // durchlaufen bis Abbruch // Knoten k hat kein Kind // Knoten k hat 2 Kinder
if (A[2*k] < A[2*k+1]) child = 2*k;

else child = 2*k+1;
}
else child = 2*k;    					 // 2k <= N, Knoten k hat 1 Kind
if (A[k] > A[child]) {					 // Vertauschen notwendig?
exchange(&A[k], &A[child]);
k = child; 								// Knoten k evtl. weiter sinken lassen
} else break;							// sonst: richtige Pos. für k gefunden
}
}

void heap_sort(int A[], int N){		// A[O] nicht benutzt
int i;

for (i = N/2; i > 0; i--) sink(A, i, N);			// Heap aufbauen
for (i = N; i > 1; i--) {
	exchange(&A[1], &A[i]); 	// Min. ans akt. Heap-Ende setzen
	sink(A, 1, i-1) ;					// Heap reparieren
	}
}

int main(){
	int a[10] = {4, 8, 5, 7, 9, 19, 22, 11, 1};

	for (int i = 0; i<10; i++) printf("%d\t", a[i]);

	printf("\n\n");

	heap_sort(a-1, 9);

	for (int i = 0; i<10; i++) printf("%d\t", a[i]);

}
