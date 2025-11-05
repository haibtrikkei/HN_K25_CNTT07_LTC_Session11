#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
	int choose;
	const int max = 100;
	int arr[max];
	int n;
	int isInputed = 0, isSorted = 0;
	int count;
	
	do{
		printf("\n------------- MENU -------------");
		printf("\n1. Nhap mang n phan tu so nguyen");
		printf("\n2. Hien thi mang vua nhap");
		printf("\n3. Hien thi cac phan tu la so nguyen to");
		printf("\n4. Hien thi cac phan tu la so chan, dem cac so chan");
		printf("\n5. Sap xep mang giam dan va hien thi");
		printf("\n6. Tim kiem phan tu trong theo tim kiem nhi phan");
		printf("\n7. Thoat");
		printf("\nMoi ban chon: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				do{
					printf("Nhap so phan tu cua mang: ");
					scanf("%d",&n);
					if(n<1 || n>100){
						printf("Nhap lai n \n");
					}
				}while(n<1 || n>100);
				
				for(int i=0;i<n;i++){
					printf("Nhap phan tu a[%d]=",i);
					scanf("%d",&arr[i]);
				}
				isInputed = 1;
				break;
			case 2:
				if(isInputed==0){
					printf("\nMang chua duoc nhap");
				}else{
					printf("\nCac phan tu cua mang :\n");
					for(int i=0;i<n;i++){
						printf("%d  ",arr[i]);
					}
				}				
				break;
			case 3:
				printf("\nCac phan tu la so nguyen to cua mang:\n");
				for(int i=0;i<n;i++){
					int flag = 1;
					for(int j=2;j<sqrt(arr[i]);j++){
						if(arr[i]%j==0){
							flag = 0;
							break;
						}
					}
					if(flag==1){
						printf("%d  ",arr[i]);
					}
				}
				break;
			case 4:
				count = 0;
				printf("\nCac phan tu la so chan cua mang: \n");
				for(int i=0;i<n;i++){
					if(arr[i]%2==0){
						count++;
						printf("%d  ",arr[i]);
					}
				}
				printf("\nCo %d phan tu la so chan trong mang",count);
				break;
			case 5:
				printf("\nMang sap xep giam dan bang thuat toan noi bot\n");
				for(int i=0;i<n;i++){
					for(int j=0;j<n-1-i;j++){
						if(arr[j]<arr[j+1]){
							int temp = arr[j];
							arr[j] = arr[j+1];
							arr[j+1] = temp;
						}
					}
				}
				for(int i=0;i<n;i++){
					printf("%d  ",arr[i]);
				}
				isSorted = 1;
				break;
			case 6:
				if(isSorted==0){
					printf("Mang chua duoc sap xep, khong tim kiem theo nhi phan duoc!");
				}else{
					int low, hight, mid;
					int x;
					
					printf("Nhap phan tu can tim: ");
					scanf("%d",&x);
					
					int found = 0;
					low = 0;
					hight = n-1;
					
					while(low<=hight){
						mid = (low+hight)/2;
						if(arr[mid]==x){
							found++;
							break;
						}else{
							if(arr[mid]<x){
								//tim o dau mang
								hight = mid-1;
							}else{
								//tim o dang sau
								low = mid+1;
							}
						}
					}
					
					if(found==0){
						printf("\nPhan tu %d khong xuat hien trong mang",x);
					}else{
						printf("\nPhan tu %d xuat hien trong mang o cac vi tri: ");
						
						//dua mid ve phia truoc mang ma arr[mid] van bang x
						while(mid>=0 && arr[mid]==x){
							mid--;
						}
						mid++; // Dung vong lap while o tren thi mid=-1 hoac arr[mid]!=x
						while(arr[mid]==x){
							printf("%d  ",mid);
							mid++;
						}
					}
				}
				break;
			case 7:
				exit(0);
			default:
				printf("Loi - Ban khong nhap vao tu 1 den 7");
		}
	}while(1);
}

