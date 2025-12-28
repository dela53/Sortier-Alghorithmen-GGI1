#include <stdio.h>


void insertion_sort(int A[], int l, int r){
int i, j, v;
for (i = l+1; i <= r; i++) {
v = A[i];
for (j = i-1; j >= l; j--) {
if (v < A[j]) A[j+1] = A[j];
else break;
}
A[j+1]= v;
}
return;
}


void insertionSort(int *array,int length){
int arrayAtI; int switchIndex;
for(int i=1;i<=length;i++){
arrayAtI = *(array+i);
switchIndex = i;
for (int k=i-1; k>=0;k--){
if(arrayAtI < *(array+k)){
*(array+k+1) = *(array+k);
switchIndex = k;
}
else {
break;
}

}
*(array+switchIndex) = arrayAtI;
}
return;
}

int main(){
	int a[10] = {4, 8, 5, 7, 9, 19, 22, 11, 1};

	for (int i = 0; i<10; i++) printf("%d\t", a[i]);

	printf("\n\n");

	insertionSort(a, 9);

	for (int i = 0; i<10; i++) printf("%d\t", a[i]);

}
