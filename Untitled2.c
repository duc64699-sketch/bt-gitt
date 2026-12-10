// dem so luong phan tu am co trong mang
#include <stdio.h>
int main () {
	int a[5] = {5,-7,9,10,-20};
	int dem = 0;
	for (int i=0; i<5; i++){
		if (a[i] < 0){
			dem++;
		}
	}
	printf ("dem: %d", dem);
}
	 