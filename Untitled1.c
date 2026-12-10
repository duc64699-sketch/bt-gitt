// tinh tong cac phan tu trong mang
#include <stdio.h>
int main () {
	int a[5] = {5,-7,9,10,-20};
	int sum =  1;
	for (int i=0; i<5; i++){
		sum = sum + a[i];
	}
	printf  ("sum: %d",  sum);
	
	
}
