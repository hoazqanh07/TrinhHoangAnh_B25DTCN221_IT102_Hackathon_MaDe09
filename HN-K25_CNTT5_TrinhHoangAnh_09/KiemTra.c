#include <stdio.h>
int main (){
	int n , i , j , a[100] , choice , pos , value , temp;
	int sum = 0 , flag = 0;
	
	do{
		printf("\n---------- MENU ---------- \n");
		printf("1. Nhap so luong phan tu va gia tri tung phan tu cho mang: \n");
		printf("2. In ra gia tri cac phan tu trong mang: \n");
		printf("3. Tinh tong cua tat ca cac so am va so duong trong mang: \n");
		printf("4. In ra cac phan tu chia het cho 3 o trong mang: \n");
		printf("5. Them moi mot phan tu vao vi tri cu the: \n");
		printf("6. Xoa phan tu tai vi tri cu the: \n");
		printf("7. Sap xep mang theo thu tu giam dan (Insertion sort): \n");
		printf("8. Kiem tra su ton tai cua phan tu trong mang: \n");
		printf("9. In ra cac phan tu nam trong khoang [a,b]: \n");
		printf("10. Dao nguoc vi tri cac phan tu trong mang: \n");
		printf("\n");
		printf("Moi ban nhap lua chon cua minh:");
		scanf("%d" , &choice);
		
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu: ");
				scanf("%d" , &n);
				printf("Gia tri tung phan tu la: \n");
				for(i = 0 ; i < n ; i++){
					printf("a[%d] = " , i);
					scanf("%d" , &a[i]);
				}break;
				
			case 2:
				printf("Mang hien tai la: \n");
				for(i = 0 ; i < n ; i++){
					printf("a[%d] = %d\n" , i , a[i]);
				}break;
				
			case 3:
				if (n < 0){
					printf("Mang rong! ");
				}
				for(i = 0 ; i < n ; i++){
					sum += a[i];
				}
				printf("Tong cua so am va so duong trong mang la: %d \n" , sum);
				break;
				
			case 4:
				if (n < 0){
					printf("Mang rong! ");
				}
				printf("Cac phan tu chia het cho 3 la: ");
				for(i = 0 ; i < n ; i++){
					if(a[i] % 3 == 0){
						printf("%d " , a[i]);
					}					
				}
				printf("\n");
				break;
				
			case 5:
				if (n < 0){
					printf("Mang rong! ");
				}
				printf("Nhap vi tri muon them: ");
				scanf("%d" , &pos);
				
				printf("Nhap gia tri muon them: ");
				scanf("%d" , &value);
				
				for(i = n ; i > pos ; i--){
					a[i] = a[i-1];
				}
				a[pos] = value;
				n++;
				
				printf("Mang sau khi them la: \n");
				for(i = 0 ; i < n ; i++){
					printf("a[%d] = %d \n" , i , a[i]);
				}break;
				
			case 6:
				if (n < 0){
					printf("Mang rong! ");
				}
				printf("Nhap vi tri muon xoa: ");
				scanf("%d" , &pos);
				
				for(i = pos ; i < n -1 ; i++){
					a[i] = a[i+1];
				}
				n--;
				
				printf("Mang sau khi xoa la: \n");
				for(i = 0 ; i < n ; i++){
					printf("a[%d] = %d \n" , i , a[i]);
				}break;
				
			case 7:	
				if (n < 0){
					printf("Mang rong! ");
				}
				for(i = 1 ; i < n ; i++){
					int number = a[i];
					j = i - 1;
					
					while(j >= 0 && a[j] < number){
						a[j+1] = a[j];
						j--;
					}
					a[j+1] = number;
				}
				printf("Mang sau khi sap xep giam dan la: ");
				for(i = 0 ; i < n ; i++){
					printf("%d " , a[i]);
				}
				break;
				
			case 8:
				if (n < 0){
					printf("Mang rong! ");
				}
				printf("Nhap gia tri muon kiem tra: ");
				scanf("%d" , &value);
				
				flag = 0;
				for(i = 0 ; i < n ; i++){
					if(a[i] == value){
						printf("Tim thay gia tri %d tai vi tri %d \n" , value , i);
						flag = 1;
					}if(flag == 0){
						printf("Khong tim thay gia tri %d trong mang. \n" , value);
					}
				}break;
				
			case 10:
				if (n < 0){
					printf("Mang rong! ");
				}else{
					printf("Mang truoc khi dao nguoc: ");
					for(i = 0 ; i < n ; i++){
						printf("%d" , a[i]);
					}
					
					for(i = 0 ; i < n/2 ; i++){
						temp = a[i];
						a[i] = a[n -1 -i];
						a[n-1-i] = temp;
					}
					printf("Mang sau khi dao nguoc la: ");
					for(i = 0 ; i < n ; i++){
					printf("%d " , a[i]);
				    }
				}break;
				
				default:
					printf("Lua chon khong hop le! \n");
							
		}
	} while (choice != 10);
	
	return 0;
}
