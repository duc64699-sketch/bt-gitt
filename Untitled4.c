// tim gia tri lon nhat trong mang
#include <stdio.h>
int main () {
	int a[5] = {5,-7,9,10,-20};
	int max = 0;
    for (int i=0; i<5; i++) {
    	if (a[i]> max){
    	max = a[i];	
		}
	}
	printf ("max: %d", max);
}