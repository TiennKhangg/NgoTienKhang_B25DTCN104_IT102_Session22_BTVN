#include<stdio.h>
#include<string.h>

struct Day{
	int day;
	int mounth;
	int year;
};

struct Oder{
	char oder_code[50];
	char name[50];
	struct Day day;
	float price;
	char status[50];
};

void enter (struct Oder oders[], int *n){
	printf("Nhap so luong don hang : ");
	scanf ("%d",&*n);
	getchar();
	int i;
	for (i = 0; i < *n; i++){
		printf("\nNhap thong tin don hang #%d\n",i + 1);
		printf("Ma don hang :");
		fgets (oders[i].oder_code, sizeof(oders[i].oder_code), stdin);
		oders[i].oder_code[strcspn(oders[i].oder_code, "\n")] = '\0';
		
		printf("Ten khach hang :");
		fgets (oders[i].name, sizeof(oders[i].name), stdin);
		oders[i].name[strcspn(oders[i].name, "\n")] = '\0';
		
		printf("Ngay thang nam :\n");
		printf("Ngay : ");
		scanf ("%d", &oders[i].day.day);
		printf("Thang : ");
		scanf ("%d", &oders[i].day.mounth);
		printf("Nam : ");
		scanf ("%d", &oders[i].day.year);
		
		printf("Tong gia tri don hang : ");
		scanf ("%f",&oders[i].price);
		
		getchar();
		
		printf("Trang thai (Dang xu ly / Dang giao hang / Huy):");
		fgets (oders[i].status, sizeof(oders[i].status), stdin);
		oders[i].status[strcspn (oders[i].status, "\n")] = '\0';		
	}
}

void print(struct Oder oders[], int *n){
	int i;
	for ( i = 0; i < *n; i++){
		printf("\n Thong tin don hang #%d\n", i + 1);
		printf("Ma don hang : %s\n",oders[i].oder_code);
		printf("Ten khach hang : %s\n",oders[i].name);
		printf("Ngay - thang - nam dat hang : %d - %d - %d\n",oders[i].day.day, oders[i].day.mounth, oders[i].day.year);
		printf("Tong gia tri don hang : %.2f\n", oders[i].price);
		printf("Trang thai : %s\n", oders[i].status);
	}
}

int main(){
	struct Oder oders[50];
	int n, i;
	int temp;
	int choice;
	int flag = 0;
	char find[50];
	do{
		printf("Chuc nang :\n");
		printf("1. Nhap thong tin don hang\n");
		printf("2. Hien thi thong tin don hang\n");
		printf("3. Cap nhat trang thai don hang\n");
		printf("4. Xoa don hang theo ma don hang\n");
		printf("5. Sap xep don hang theo tong tien\n");
		printf("6. Tim kiem don hang theo ma don hang\n");
		printf("7. Thoat\n");
		printf("Nhap lua chon :");
		scanf ("%d",&choice);
		
		switch (choice){
			case 1:{
				enter(oders, &n);
				break;
			}
			case 2:{
				print(oders, &n);
				break;
			}
			case 3:{
				printf("Nhap ma don hang : ");
				fgets (find, sizeof(find), stdin);
				find[strcspn(find, "\n")] = '\0';
				
				for ( i = 0; i < n; i++){
					if(strcmp(find, oders[i].oder_code) == 0){
						flag = 1;
						printf("Cap nhat trang thai :");
						fgets (oders[i].oder_code, sizeof(oders[i].oder_code), stdin);
						oders[i].oder_code[strcspn(oders[i].oder_code, "\n")] = '\0';
						break;						
					}					
				}
				if (flag == 0){
					printf("Khong tim thay don hang");
				}
				break;
			}
			case 4:{
				printf("Nhap ma don hang can xoa: ");
                fgets(find, 50, stdin);
                find[strcspn(find, "\n")] = '\0';

                int found = 0;
                for (int i = 0; i < n; i++) {
                    if (strcmp(find, oders[i].oder_code) == 0) {
                        found = 1;
                        for (int j = i; j < n - 1; j++) {
                            oders[j] = oders[j + 1];
                        }
                        n--;
                        printf("Xoa thanh cong!\n");
                        break;
                    }
                }
                if (!found)
                    printf("Khong tim thay don hang!\n");
                break;
			}
			case 5:{
				for (i = 0; i < n - 1; i++){
					for (int j = i + 1; j < n ; j++){
						if (oders[i].price > oders[j].price){
							struct Oder temp = oders[i];
							oders[i] = oders[j];
							oders[j] = temp;
						}
					}
				}
				printf("Da sap xep thanh cong");
				break;
			}
			case 6:{
				printf("Nhap ma don hang : ");
				fgets (find, sizeof(find), stdin);
				find[strcspn(find, "\n")] = '\0';
				
				for ( i = 0; i < n; i++ ){
					if(strcmp(find, oders[i].oder_code) == 0){
						print(oders, &n);
					}
				}
				break;
			}
			case 7:{
				printf("Tam biet, hen gap lai");
				return 1;
				break;
			}
		}	
		
	} while (choice != 7);
	return 0;
}
