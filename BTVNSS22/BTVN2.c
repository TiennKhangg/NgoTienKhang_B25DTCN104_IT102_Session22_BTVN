#include<stdio.h>
#include<string.h>

struct Contact{
	char name[50];
	char phone_number[15];
	char email[50];
};

int main(){
	struct Contact ct[100];
	int n, i;
	int choice;	
	char find[50];
	int flag = 0;
	do{
		printf("\n         Menu\n");
		printf("1. Them lien he moi\n");
		printf("2. Hien thi tat ca lien he\n");
		printf("3. Tim kiem theo ten\n");
		printf("4. Xoa lien he theo ten\n");
		printf("5. Thoat\n");
		printf("Nhap lua chon :");
		scanf ("%d",&choice);
		getchar ();
		
		switch (choice){
			case 1:{
				printf("Nhap so luong lien he: ");
				scanf ("%d",&n);
				getchar();
				
				for(i = 0; i < n; i++){
					printf("Lien he thu %d :\n",i + 1);
					
					printf("Ho va ten :");
					fgets (ct[i].name, sizeof(ct[i].name), stdin);
					ct[i].name[strcspn(ct[i].name, "\n")] = '\0';									
					
					printf("So dien thoai :");
					fgets (ct[i].phone_number, sizeof(ct[i].phone_number), stdin);
					ct[i].phone_number[strcspn(ct[i].phone_number, "\n")] = '\0';					
					
					printf("Email :");
					fgets (ct[i].email, sizeof(ct[i].email), stdin);
					ct[i].email[strcspn(ct[i].email, "\n")] = '\0';
					
				}
					break;
				}
				
				case 2:{
					printf("         Thong tin lien he: \n");
					for ( i = 0; i < n; i++){
						printf("Thong tin lien he thu %d\n", i + 1);
						printf("Ho va ten : %s\n",ct[i].name);
						printf("So dien thoai : %s\n",ct[i].phone_number);
						printf("Email : %s\n",ct[i].email);
					}
					break;
				}
				
				case 3:{
					printf("Nhap ten de tim kiem thong tin lien he : ");
					fgets (find, sizeof(find), stdin);
					find[strcspn(find, "\n")] = '\0';
					
					for ( i = 0; i < n; i++){
						if (strcmp(ct[i].name, find) == 0){
							printf("\nDa tim thay ten lien he!!\n");
							printf("Ho va ten : %s\n",ct[i].name);
							printf("So dien thoai : %s\n",ct[i].phone_number);
							printf("Email : %s\n",ct[i].email);
							flag = 1;
						}
					}
					
					if(flag == 0){
						printf("Khong tim thay!!");
					}										
					break;
				}
				
				case 4:{
					printf("Nhap ten muon xoa : ");
					fgets (find, sizeof(find), stdin);
					find[strcspn(find, "\n")] = '\0';
					
					flag = 0;
					int temp,j;
					
					for (i = 0; i < n; i++){
						if(strcmp(ct[i].name, find) ==0 ){
							flag = 1;
						for(int j = i; j < n - 1; j++){
							ct[j] = ct[j + 1];
						}
						n--;
						printf("Da xoa lien he thanh cong!\n");
						break;
						}																								
					}
				break;
				}
			
		}
	} while ( choice != 5);
	return 1;
}
