#include<stdio.h>
#include<string.h>

struct Birth{
	int day;
	int mounth;
	int year;
};

struct Student{
	char name[50];
	char ID[10];
	struct Birth birth;
	char address[50];
	char phone[14];	
};

int main(){
	struct Student sv[50];
	int n, i;
	char find_id;
	flag = 0;
	int choice;
	do {
		printf("\n          MENU\n");
		printf("1. Nhap thong tin sinh vien\n");
		printf("2. Hien thi thong tin sinh vien\n");
		printf("3. Them sinh vien vao cuoi danh sach\n");
		printf("4. Xoa sinh vien theo ma sinh vien\n");
		printf("5. Cap nhat thong tin sinh vien theo ma sinh vien\n");
		printf("6. Sap xep sinh vien theo ho ten (A-Z)\n");
		printf("7. Tim kiem sinh vien theo ma sinh vien\n");
		printf("8. Thoat\n");
		printf("Nhap lua chon : ");
		scanf ("%d",&choice);
		
		switch (choice){
			case 1:{
				printf("Nhap so luong sinh vien: ");
				scanf ("%d",&n);
				getchar();
				
				for ( i = 0; i < n; i++){
					printf("\nNhap thong tin sinh vien #%d ( nhap Enter de tiep tuc )",i + 1);
					
					getchar();
					
					printf("\nHo va ten : ");
					fgets (sv[i].name, sizeof(sv[i].name), stdin);
					sv[i].name[strcspn(sv[i].name, "\n")] = '\0';
					
					printf("\nID : ");
					fgets (sv[i].ID, sizeof(sv[i].ID), stdin);
					sv[i].ID[ strcspn(sv[i].ID, "\n")] = '\0';
													
					printf("\nDia chi : ");
					fgets (sv[i].address, sizeof(sv[i].address), stdin);
					sv[i].address[strcspn(sv[i].address, "\n")] = '\0';
												
					printf("\nSo dien thoai : ");
					fgets (sv[i].phone, sizeof(sv[i].phone), stdin);
					sv[i].phone[strcspn(sv[i].phone, "\n")] = '\0';
					
					getchar();
					printf("Ngay thang nam sinh : \n");
					
					printf("\nNgay : ");
					scanf ("%d",&sv[i].birth.day);
					printf("\nThang : ");
					scanf ("%d",&sv[i].birth.mounth);
					printf("\nNam : ");
					scanf ("%d",&sv[i].birth.year);
					
					getchar();
				}
				break;
			}			
			case 2:{
				
				printf("\nThong tin sinh vien :\n");
				for ( i = 0; i < n; i++){
					printf("Thong tin sinh vien #%d\n",i + 1);
					printf("ID : %s\n", sv[i].ID);
					printf("Ho va ten : %s\n", sv[i].name);
					printf("Ngay thang nam sinh : %d | %d | %d ", sv[i].birth.day, sv[i].birth.mounth, sv[i].birth.year);
					printf("Dia chi : %s\n", sv[i].address);
					printf("So lien lac : %s\n", sv[i].phone);
				}
				break;
			}
			case 3:{
				printf("Thong tin sinh vien muon them :\n");
				printf("\nHo va ten : ");
					fgets (sv[i].name, sizeof(sv[i].name), stdin);
					sv[i].name[strcspn(sv[i].name, "\n")] = '\0';
					
					printf("\nID : ");
					fgets (sv[i].ID, sizeof(sv[i].ID), stdin);
					sv[i].ID[ strcspn(sv[i].ID, "\n")] = '\0';
					
				
					
					printf("\nDia chi : ");
					fgets (sv[i].address, sizeof(sv[i].address), stdin);
					sv[i].address[strcspn(sv[i].address, "\n")] = '\0';
					
				
					
					printf("\nSo dien thoai : ");
					fgets (sv[i].phone, sizeof(sv[i].phone), stdin);
					sv[i].phone[strcspn(sv[i].phone, "\n")] = '\0';
					
					getchar();
					printf("Ngay thang nam sinh : \n");
					
					printf("\nNgay : ");
					scanf ("%d",&sv[i].birth.day);
					printf("\nThang : ");
					scanf ("%d",&sv[i].birth.mounth);
					printf("\nNam : ");
					scanf ("%d",&sv[i].birth.year);
					
					n++;
					
					printf("Da them thanh cong !");
					getchar();
				break;
			}
			case 4:{
				printf("Nhap ID sinh vien muon xoa :");
				fgets (find_id, sizeof(find_id), stdin);
				find_id[strcspn (find_id, "\n")] = '\0';
				
				for ( i = 0; i < n; i++){
					if(strcmp(sv[i].ID, find_id) == 0){
						flag = 1;
						for ( int j = i, j < n - i; i++){
							sv[j] = sv[j + 1];	
						}
						n--;
						printf("Da xoa thanh cong!!!");
						break;						
					}					
				}
				
				if ( flag = 0){
					printf("Khong tim thay sinh vien, nhap lai ID");
				}
				break;
			}
			case 5:{
				printf("Nhap ID sinh vien muon cap nhat thong tin :");
				fgets (find_id, sizeof(find_id), stdin);
				find_id[strcspn (find_id, "\n")] = '\0';
				
				for ( i = 0; i < n; i++){
					if(strcmp (sv[i].ID, find_id) == 0 ){
						flag = 1;
						printf("Cap nhat thong tin sinh vien : \n");
						printf("\nHo va ten : ");
						fgets (sv[i].name, sizeof(sv[i].name), stdin);
						sv[i].name[strcspn(sv[i].name, "\n")] = '\0';
						
						printf("\nID : ");
						fgets (sv[i].ID, sizeof(sv[i].ID), stdin);
						sv[i].ID[ strcspn(sv[i].ID, "\n")] = '\0';
														
						printf("\nDia chi : ");
						fgets (sv[i].address, sizeof(sv[i].address), stdin);
						sv[i].address[strcspn(sv[i].address, "\n")] = '\0';
													
						printf("\nSo dien thoai : ");
						fgets (sv[i].phone, sizeof(sv[i].phone), stdin);
						sv[i].phone[strcspn(sv[i].phone, "\n")] = '\0';
						
						getchar();
						printf("Ngay thang nam sinh : \n");
						
						printf("\nNgay : ");
						scanf ("%d",&sv[i].birth.day);
						printf("\nThang : ");
						scanf ("%d",&sv[i].birth.mounth);
						printf("\nNam : ");
						scanf ("%d",&sv[i].birth.year);
						break;
					}
				}
				
				if (flag = 0){
					printf("Khong tim thay !!!");
				}
						
				break;
			}
			case 6:{
				struct Student temp;
					
				for (i = 0; i < n - 1; i++) {
					for (j = i + 1; j < n; j++) {
					    if (strcmp(sv[i].name, sv[j].name) > 0) {
					    temp = sv[i];
					    sv[i] = sv[j];
					    sv[j] = temp;
					    }
					}
				}
  				printf(" Da sap xep sinh vien theo ho ten (A-Z) thanh cong!\n");
				break;
			}
			case 7:{
				printf("Nhap ID sinh vien can tim :");
				fgets (find_id, sizeof(find_id), stdin);
				find_id[ strcspn(find_id, "\n")] = '\0';
				
				for ( i = 0; i < n; i++ ){
					if (strcmp (sv[i].ID, find_id) == 0){
						printf("\nThong tin sinh vien :\n");
						for ( i = 0; i < n; i++){
							printf("Thong tin sinh vien #%d\n",i + 1);
							printf("ID : %s\n", sv[i].ID);
							printf("Ho va ten : %s\n", sv[i].name);
							printf("Ngay thang nam sinh : %d | %d | %d ", sv[i].birth.day, sv[i].birth.mounth, sv[i].birth.year);
							printf("Dia chi : %s\n", sv[i].address);
							printf("So lien lac : %s\n", sv[i].phone);
						}
					}
				}
				break;
			}
			case 8:{
				printf("DANG THOAT, TAM BIET, HEN GAP LAI");
				return 1;
				break;
			}
		}
	} while (choice != 8);
	return 0;
}
