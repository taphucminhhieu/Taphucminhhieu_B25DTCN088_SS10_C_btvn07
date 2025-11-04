#include<stdio.h>
int main () {
	int n;
	printf("nhap so phan tu mang: ");
	scanf("%d",&n);
	int number[n];
	for(int i =0; i<5;i++){
		printf("number[%d]",i);
		scanf("%d",&number[i]);
	}
    int search_number;
	printf("nhap so can tim: ");
	scanf("%d",&search_number);
	int start = 0;
	int end = sizeof(number)/sizeof(int);
	int mid;
	while(start<= end){
		mid= (start+end)/2;
		if(number[mid]==search_number){
			printf("vi tri can tim:%d\n",mid);
			 return 0;
			 break;
		}else if(number[mid]>search_number){
		    end =mid - 1;
		}else{
			start=mid + 1;
		}
	}
	printf("\n khong tim thay");
	
	return 0;
}
