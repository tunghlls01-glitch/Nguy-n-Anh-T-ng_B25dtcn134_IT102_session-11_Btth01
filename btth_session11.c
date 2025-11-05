#include<stdio.h>
int main(){
	int choice;
	int size, array[100];
	int sum;
	int index, value;
	int max,min,hieu;
	do{
	printf("\n---Quan ly danh sach so nguyen---\n");
	printf("1. Nhap so phan tu va gia tri \n");
	printf("2. Hien thi mang \n");
	printf("3. Tinh tong cac phan tu trong mang \n");
	printf("4. Them phan tu vao vi tri bat ky \n");
	printf("5. Xoa phan tu vi tri bat ki \n");
	printf("6. Cap nhat vi tri bat ki \n");
	printf("7. Tim kiem bang phan tu trong mang \n");
	printf("8. Sap xep mang \n");
	printf("9. Tinh hieu so lan nhat va nho nhat trong mang \n");
	printf("10. Thoat chuong trinh \n");
	printf("Thuc hien chuc nang menu so: ");
	scanf("%d", &choice);
	switch(choice){
		case 1: 
			printf("nhap phan tu: ");
			scanf("%d", &size);
			for(int i = 0; i < size; i ++){
				printf("nhap array[%d]: ", i);
				scanf("%d", &array[i]);
			}
		break;
		
		case 2: 
			for(int i = 0; i < size; i++){
				printf("array[%d]: %d \n", i, array[i]);
			}
		break;
		
		case 3:
			for(int i = 0; i < size; i++){
				sum += array[i];
			}
			printf("Tong cac so trong mang: %d", sum);
		break;
		
		case 4:
			printf("Nhap phan tu muon them: ");
			scanf("%d", &index);
			printf("Nhap gia tri muon them: ");
			scanf("%d", &value);
			size++;
			for(int i = size; i > index; i--){
				array[i]=array[i-1];
			}
			array[index]= value;
		break;
		
		case 5: 
			printf("Nhap phan tu minh muon xoa: ");
			scanf("%d", &index);
			size--;
			for(int i = index; i < size; i++ ){
				array[i] = array[i+1];
			}
		break;
		
		case 6:
			printf("Vi tri muon cap nhat: ");
			scanf("%d", &index);
			printf("Nhap gia tri muon cap nhat: ");
			scanf("%d", &value);
			array[index] = value;
		break;
		
		case 7:
			printf("nhap phan tu muon tim kiem: ");
			scanf("%d", &value);
			for(int i = 0; i < size; i++){
				if(array[i]==value){
					printf("%d dang o vi tri: %d", value, i);
				}
			}
		break;
		
		case 8:
			for(int i = 0; i < size; i++){
				for(int j = 0; j < size - i - 1; j++){
					if(array[j] > array[j + 1]){
						int temp = array[j];
						array[j] = array[j+1];
						array[j+1] = temp; 
					}
				}
			}
		break;
		
		case 9:
			max=array[0];
			min = array[0];
			for (int i = 0 ; i < size ; i ++){
				if (array[i] > max){
				    max = array[i];
				} if (array[i] < min){
				    min = array[i];	
				}
				}
				hieu = max - min;
			printf ("Hieu so lon nhat va so nho nhat trong mang la: %d",hieu);
		break;
	}
	}while(choice != 10);
	  printf("Good bye");
	return 0;
}
