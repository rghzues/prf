#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

typedef struct  {
  int id;
  char name[30];
  double price;
  int quant;
  double value;	
 } Product;

void trim(char u[]);
void loadFile(char fname[], Product a[], int *n);
void display(Product a[], int n);

void trim(char u[]) {
  char x[30]; int i,j,k,r;
  i=0;j=strlen(u)-1;
  while(u[i]==' ') i++;
  while(u[j]==' ') j--;
  k=0;
  for(r=i;r<=j;r++) x[k++] = u[r];
  x[k] = '\0';
  strcpy(u,x);	
}

void loadFile(char fname[], Product a[], int *n) {
  FILE * f; 
  f = fopen(fname,"rt");
  char sId[10], sName[30], sPrice[20], sQuant[10],s[200];
  int k,i;
  Product x; i = 0;
  fscanf(f,"%[^\n]",s);
  while(1) {
    k = fscanf(f,"%[^|]|%[^|]|%[^|]|%[^\n]\n",sId,sName,sPrice,sQuant);
    if(k<4) break;
    trim(sId); trim(sName);
    x.id = atoi(sId);
    strcpy(x.name,sName);
    x.price = atof(sPrice);
    x.quant = atoi(sQuant);
    a[i++] = x;
   }
  *n = i; 
  fclose(f);
	
 }  

void display(Product a[], int n) {
  printf("List of %d products:\n",n);
  printf(" id   name   price  quantity  value\n");
  int i;
  for(i=0;i<n;i++) a[i].value = a[i].price*a[i].quant;
  for(i=0;i<n;i++)
  printf("%3d %5s   %5.1f     %4d  %7.1f\n",a[i].id, a[i].name,a[i].price,a[i].quant,a[i].value);
  printf("\n");
}

void f1(Product a[], int n) {
  printf("Some statistics:\n");


}

void f2(Product a[], int n) {


}

void f3(Product a[], int n) {

	
}

void f4(Product a[], int n) {


}

void f5(Product a[], int * n) {

	
}

int main() {
 system("cls");
 Product a[100]; int n, k, xId; char xName[30];
 int choice;
 char fname[] = "product.txt";
 while(1) {
   printf("\n");
   printf(" 1. f1(a,n)\n");
   printf(" 2. f2(a,n)\n");
   printf(" 3. f3(a,n)\n");
   printf(" 4. f4(a,n)\n");
   printf(" 5. f5(a,n)\n");
   printf(" 6. All\n");
   printf(" 0. Exit\n");
   printf("Enter your selection (0 -> 7): ");
   scanf("%d",&choice);
   if(choice==0) break;
   switch(choice) {
     case 1: printf("\nf1 output-HungNV:\n");
	         loadFile(fname,a,&n);
   	         display(a,n);
   	         printf("\n");
             f1(a,n);
             break;
     case 2: printf("\nf2 output-HungNV:\n");
	         loadFile(fname,a,&n);
	         f2(a,n);
	         display(a,n);
	         break;
     case 3: printf("\nf3 output-HungNV:\n");
	         loadFile(fname,a,&n);
	         f3(a,n);
	         display(a,n);
	         break;
     case 4: printf("\nf4 output-HungNV:\n");
	         loadFile(fname,a,&n);
	         f4(a,n);
	         display(a,n);
	         break;
     case 5: printf("\nf5 output-HungNV:\n");
	         loadFile(fname,a,&n);
	         f5(a,&n);
	         display(a,n);
	         break;
     case 6: 
             printf("\nf1 output-HungNV:\n");
	         loadFile(fname,a,&n);
   	         display(a,n);
             f1(a,n);
             printf("\nf2 output-HungNV:\n");
	         loadFile(fname,a,&n);
	         f2(a,n);
	         display(a,n);
             printf("\nf3 output-HungNV:\n");
	         loadFile(fname,a,&n);
	         f3(a,n);
	         display(a,n);
             printf("\nf4 output-HungNV:\n");
	         loadFile(fname,a,&n);
	         f4(a,n);
	         display(a,n);
             printf("\nf5 output-HungNV:\n");
	         loadFile(fname,a,&n);
	         f5(a,&n);
	         display(a,n);
   }		
 }
 printf("\n");
 //system("pause");
 return(0);
}
