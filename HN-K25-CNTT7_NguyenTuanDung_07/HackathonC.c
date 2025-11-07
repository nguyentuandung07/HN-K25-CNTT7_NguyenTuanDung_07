#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 100

int main() {
    int arr[MAX_SIZE];
    int n = 0;
    int choice, value, position, target, i, j;
    char cont;
    long long sum=0;

    do {
        system("cls");
        printf("====================================\n");
        printf("||              MENU              ||\n");
        printf("====================================\n");
        printf("|| 1. Nhap mang                   ||\n");
        printf("|| 2. In mang                     ||\n");
        printf("|| 3. Tong binh phuong            ||\n");
        printf("|| 4. Tim gia tri nho nhat        ||\n");
        printf("|| 5. Them phan tu vao dau        ||\n");
        printf("|| 6. Xoa phan tu                 ||\n");
        printf("|| 7. Sap xep giam dan            ||\n");
        printf("|| 8. Tim kiem phan tu            ||\n");
        printf("|| 9. In phan tu xuat hien 1 lan  ||\n");
        printf("|| 10. Cap nhat so am             ||\n");
        printf("|| 0. Thoat                       ||\n");
        printf("====================================\n");
        printf(">> Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        
        if(choice != 1 && choice != 0 && n == 0)
        	printf("Mang chua duoc khoi tao vui long chon 1 dau tien de tao mang!\n");
        else if(choice == 1 && n > 0)
        	printf("Da co mang duoc tao truoc do!\n");
		else
	        switch (choice) {
	            case 1:
	                printf("Nhap so luong phan tu (max %d): ", MAX_SIZE);
	                scanf("%d", &n);
	                if (n > MAX_SIZE || n < 1) {
	                    printf("So luong phan tu khong hop le!\n");
	                    break;
	                }
	                for (i = 0; i < n; i++) {
	                    printf("Nhap phan tu arr[%d]: ", i);
	                    scanf("%d", &arr[i]);
	                }
	                break;
	            case 2:
	                printf("Mang: ");
	                for (i = 0; i < n; i++) {
	                    printf("%d ", arr[i]);
	                }
	                printf("\n");
	                break;
	            case 3:
	            	printf("Tong binh phuong tat ca phan tu trong mang la: ");
	            	for (i = 0; i < n; i++) {
	            		sum += arr[i] * arr[i];
					}
					printf("%ld\n",sum);
					break;
				case 4:
					if (n > 0) {
	                    int min = arr[0];
	                    for (i = 1; i < n; i++) {
	                        if (arr[i] < min) {
	                            min = arr[i];
	                        }
	                    }
	                    printf("Gia tri nho nhat: %d\n", min);
	                }
	                break;
	            case 5:
	            	if (n >= MAX_SIZE) {
	                    printf("Mang da day!\n");
	                    break;
	                }
	            	printf("Nhap Phan Tu Can Them: ");
	            	scanf("%d",&value);
	            	for (i = n-1; i >= 0; i--){
	            		arr[i+1]=arr[i];
					}
					arr[0] = value;
					n++;
					printf("Da them %d vao dau mang!\n",value);
					break;
				case 6:
					printf("Nhap vi tri can xoa (0-%d): ", n-1);
	                scanf("%d", &position);
	                if (position >= 0 && position < n) {
	                    for (i = position; i < n - 1; i++) {
	                        arr[i] = arr[i + 1];
	                    }
	                    n--;
	                    printf("Da xoa phan tu tai vi tri %d\n", position);
	                } else {
	                    printf("Vi tri khong hop le!\n");
	                }
	                break;
				case 7:
					for (i = 1; i < n; i++) {
	                    int key = arr[i];
	                    j = i - 1;
	                    while (j >= 0 && arr[j] < key) {
	                        arr[j + 1] = arr[j];
	                        j--;
	                    }
	                    arr[j + 1] = key;
	                }
	                printf("Mang da duoc sap xep giam dan.\n");
					break;
				case 8:
					printf("Nhap phan tu can tim: ");
					scanf("%d",&target);
					{
	                    int found = -1;
	                    for (i = 0; i < n; i++) {
	                        if (arr[i] == target) {
	                            found = i;
	                            break;
	                        }
	                    }
	                    if (found != -1)
	                        printf("Tim thay %d tai vi tri %d\n", target, found);
	                    else
	                        printf("Khong tim thay %d trong mang.\n", target);
	                }
	                break;
	            case 9:
	            	printf("Cac phan tu xuat hien mot lan: ");
	                for (i = 0; i < n; i++) {
	                    int count = 0;
	                    for (j = 0; j < n; j++) {
	                        if (arr[i] == arr[j]) {
	                            count++;
	                        }
	                    }
	                    if (count == 1) {
	                        printf("%d ", arr[i]);
	                    }
	                }
	                printf("\n");
	                break;
	            case 10:
	            	{
	            		int update = 0;
	            		for (i = 0; i < n; i++){
	            			if(arr[i] < 0){
	            				arr[i] = -arr[i];
	            				update++;
							}
						}
						if(update==0)
							printf("Mang ko co so am!\n");
						else
							printf("Da cap nhat %d so am thanh so duong.\n",update);
					}
	            	break;
	            case 0:
	                printf("Thoat chuong trinh.\n");
	                return 0;
	            default:
	                printf("Lua chon khong hop le. Vui long chon lai.\n");
	        }
        printf("Ban co muon tiep tuc khong? (y/n): ");
        scanf(" %c", &cont);
    } while (cont == 'y' || cont == 'Y');
    printf("Thoat chuong trinh.\n");
    return 0;
}
