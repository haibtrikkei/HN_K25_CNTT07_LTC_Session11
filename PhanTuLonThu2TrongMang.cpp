#include <stdio.h>
int main(){
	const int max = 100;
	int arr[max];
	int n;
	
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<1|| n>max){
			printf("Nhap lai n \n");
		}
	}while(n<1 || n>max);
	
	for(int i=0;i<n;i++){
		printf("Nhap phan tu arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	
	printf("\nMang cac phan tu:\n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	
	//Tim phan tu lon thu 2 trong mang
	int max1 = arr[0];
	int max2 = 0; //Phai tim max2 la phan tu nho nhat trong mang
	
	for(int i=0;i<n;i++){
		if(max1<arr[i]){
			max2 = max1;
			max1 = arr[i];
		}else if(max2<arr[i] && arr[i]<max1){
			max2 = arr[i];
		}
	}
	
	printf("\nPhan tu lon thu 2 trong mang la: %d",max2);
}

