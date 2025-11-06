#include <stdio.h>
#define max 100

int main (){
	int choice, arr[max], size, i; 
	do {
		printf("+---------------------------------MENU----------------------------------------------+\n");
		printf("|1. Nhap so luong phan tu va gia tri tung phan tu cho mang                          |\n");
		printf("|2. In ra gia tri cac phan tu trong mang                                            |\n");
		printf("|3. In cac so lon hon gia tri trung binh cua cac phan tu co trong mang              |\n");
		printf("|4. In ra gia tri nho nhat cua cac phun tu trong mang                               |\n");
		printf("|5. Them moi mot phan tu vao dau mang                                               |\n");
		printf("|6. Xoa phan tu tai mot vi tri cu the                                               |\n");
		printf("|7. Sap xep mang theo thu tu tang dan                                               |\n");
		printf("|8. Kiem tra su ton tai cua phan tu trong mang                                      |\n");
		printf("|9. In ra cac phan tu xuat hien 2 lan trong mang                                    |\n");
		printf("|10.In so lan xuat hien cua mot phan tu                                             |\n");
		printf("|11.Ket thuc chuong trinh                                                           |\n");
	    printf("+-----------------------------------------------------------------------------------+\n");
		printf("Moi ban nhap lua chon: ");
		scanf("%d", &choice);
		switch(choice){
			case 1:
				while (1){
				printf("Nhap so luong phan tu trong mang:");
				scanf("%d", &size);
				if (size >0 && size <max){
					for(i=0; i<size; i++){
						printf("arr[%d] = ",i);
						scanf("%d", &arr[i]);
				}
				break;
				}else{
					printf("Loi so luong phan tu moi nhap lai\n");
			}
		}
			printf("Nhap thanh cong mang!\n");
			break;
			case 2:
				if(size != 0){
					printf("Cac phan tu trong mang la: ");
					for(i = 0; i < size;i++){
						printf("arr[%d]= %d  ", i, arr[i]);
					}
					printf("\n");
				}else{
					printf("Vui long chon mang!\n");
				}
				break;
			case 4:
				if(size == 0){
					printf("Mang rong, khong co gi de tinh\n");
				}else{
					int min = arr[0];
					for(i = 0; i < size; i++){
						if(arr[i] < min){
							min = arr[i];
						}
					}
					printf("Gia tri nho nhat trong mang la: %d\n",min);
				}
				break;
			case 5:
				if(size == max){
					printf("Mang da day khong the them!\n");
				}else{
					int addValue;
					printf("Nhap gia tri muon them vao dau mang: ");
					scanf("%d", &addValue);
					for (i = size; i > 0; i--){
						arr[i]=arr[i-1];
					}
					arr[0]= addValue;
					size++;
					printf("Da them %d vao dau mang thanh cong!\n",addValue);
				}
				break;
			case 6:
				if(size == 0){
				printf ("Mang rong, khong co gi de xoa!\n");
			}else{
				int deleteIndex;
				printf("Nhap vi tri muon xoa(tu 0 - %d): ", size - 1);
				scanf("%d", &deleteIndex);
				if(deleteIndex < 0 || deleteIndex > size -1 ){
					printf("Vi tri khong hop le!\n");
				}else{
					for (i = deleteIndex; i < size - 1; i++ ){
						arr[i]=arr[i+1];
					}
					size--;
					printf("Da xoa phan tu tai vi tri %d thanh cong!\n", deleteIndex);
				}
			}
				break;
			case 7:
				if (size == 0) {
				printf("Mang rong, khong co gi de sap xep!\n");
			} else {
				int j, temp;
				int maxIndex;
				for(i = 0; i < size - 1; i++){
					maxIndex = i;
					for ( j = i+1; j < size; j++){
						if(arr[j] < arr[maxIndex]){
							maxIndex = j;
						}
					}
					if(maxIndex != i){
						temp = arr[i];
						arr[i] = arr[maxIndex];
						arr[maxIndex] = temp;
					}
				}
				printf("Da sap xep mang Tang Dan.\n");
				printf("Chon chuc nang 2 (Hien thi mang) de xem ket qua.\n");
			}
				break;
			case 8:
				if (size == 0) {
					printf("Mang rong, khong co gi de tim!\n");
				}else{
					printf("==> LUU Y: Chuc nang nay yeu cau mang phai duoc SAP XEP TANG DAN (chuc nang 7) de chay chuc nang!\n");
					int searchValue, found = 0;
					int left = 0, right = size - 1;
					printf("Nhap gia tri muon tim: ");
					scanf("%d", &searchValue);
					while (left <= right){
					int mid = left/2 + right/2;
				if(arr[mid] == searchValue){
					printf("Tim thay %d tai vi tri %d!\n", searchValue, mid);
					found = 1;
				break;
				}
				else if (arr[mid] < searchValue){
					left = mid + 1;
				}
				else{
					right = mid -1;
				}
			}
			if (found == 0){
				printf("Khong tim thay gia tri %d trong mang!\n", searchValue);				
				}
			}
			break;
			case 11:
				printf("Da thoat chuong trinh.\n");
			break;
		default:
				printf("Chuc nang khong hop le. Vui long nhap lua chon tu 1-10\n");
				break;
			}
		}	while(choice!=11);

	return 0;
}

