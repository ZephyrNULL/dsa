#include <stdio.h>

int binary_search(int sorted[], int elem, int left, int right);
int main(){
	 
	 int sorted[] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
	 
	 int result = binary_search(sorted, 18, 0, 19);
	 
	 printf("Index of 18 is %d\n", result);
	 printf("press enter to exit....\n");
	 getchar();
	 
	 return 0;
}


int binary_search(int sorted[], int elem, int left, int right){
	
	int mid = left + (right - left) / 2;
	if(left > right) return -1;
	if(sorted[mid] == elem){
		return mid;
	}else if (sorted[mid] < elem){
		return binary_search(sorted, elem, mid + 1, right);
	}else if (sorted[mid] > elem){
		return binary_search(sorted, elem, left, mid - 1);
	}else return -1;
	
}
