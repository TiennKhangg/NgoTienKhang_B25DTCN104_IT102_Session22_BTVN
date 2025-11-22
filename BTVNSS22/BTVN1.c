#include<stdio.h>
#include<string.h>

struct grade{
	float heso1;
	float heso2;
	float heso3;
};
struct Student{
	char name [50];
	int age;
	struct grade heso;
};

int main (){
	float grade_before;
	struct Student sv;
	printf("Thong tin sinh vien :\n");
	
	printf("Ho va ten :");
	fgets (sv.name, sizeof (sv.name), stdin);
	sv.name[strcspn(sv.name, "\n")] = '\0';
	
	printf("Tuoi :");
	scanf ("%d",&sv.age);
	
	while( getchar() != '\n');
	printf(" Diem : \n");
	printf("He so 1 : ");
	scanf ("%f",&sv.heso.heso1);
	printf("He so 2 : ");
	scanf ("%f",&sv.heso.heso2);
	printf("He so 3 : ");
	scanf ("%f",&sv.heso.heso3);
	
	grade_before = (sv.heso.heso1 + sv.heso.heso2 + sv.heso.heso3 ) / 3;
	
	printf("Thong tin sinh vien :");
	printf("Ho va ten : %s\n",sv.name);
	printf("Tuoi : %d\n",sv.name);
	printf("Diem trung binh : %.2f", grade_before);
	
	return 1;
}
