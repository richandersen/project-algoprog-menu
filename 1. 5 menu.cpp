#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>


int main(){
	int menu;
				int a,b;
				int nilai=1;
				int temp = 0;
				int isAwalKata = 0;	
																		
				int score;	
	do{	
		printf("Menu:\n");
		printf("1. Looping number\n");
		printf("2. Initial Name\n");
		printf("3. Triangle\n");
		printf("4. Grade\n");
		printf("5. Exit\n");
		
		printf("Choose menu [1..5] :\n");
		scanf("%d", &menu);
		getchar();
		
		
		switch(menu){
			case 1:

				
				printf("Insert 2 number(a b) :");
				scanf("%d%d", &a, &b);
				printf("1 ");
				for(int i = 1; i <= a-1; i++){
					temp = 1 + b*i;
					printf("%d ", temp);	
				}
				
				
			printf("\n\n");														
			break;	
			
			
			
			case 2:
			    srand(time(0));
			
			    char nama[51];
			    printf("Masukkan nama Anda: ");
			    fgets(nama, sizeof(nama), stdin);
			    nama[strcspn(nama, "\n")] = '\0'; 
			
			    
			    while (strlen(nama) < 5 || strlen(nama) > 50) {
			        printf("Masukkan nama Anda: ");
			        fgets(nama, sizeof(nama), stdin);
			        nama[strcspn(nama, "\n")] = '\0'; 
			    }
			
			    
			    char hurufKapital[3];
			    for (int i = 0; i < 2; i++) {
			        hurufKapital[i] = 'A' + rand() % 26;
			    }
			   hurufKapital[2] = '\0';
			   printf("%s", hurufKapital);
			   isAwalKata = 1;
			    
			    

			    for (int i = 0; i < strlen(nama); i++) {
			        if (isAwalKata && isalpha(nama[i])) {
			            putchar(toupper(nama[i]));
			            isAwalKata = 0;
			        }
			        if (isspace(nama[i])) {
			            isAwalKata = 1;
			        }
			    }
						
				
			printf("\n\n");
			break;
			
			
			
			case 3:
				int n, m;
				
				printf("Insert triangle height :");
				scanf("%d", &n);
				getchar(); 
				
				m = n;
				
				for(int i = 1; i <= n; i++){
					for(int j = 1; j <= m-1; j++){
						printf(" ");
					}
					for(int k = 1; k <= (2*i)-1; k++){
						printf("*");
					}
					m--;
					printf("\n");
				}
			printf("\n\n");
			break;


			
				case 4:
					
				printf("Insert your algo score: ");								
				scanf("%d", &score);
				
				while (score < 0 || score > 100)
				
			{
				printf("Insert your algo score: ");								
				scanf("%d", &score);
			}
				
				
		
					if(score>=90 && score<=100){
						printf("Your Grade : A");
					} else if (score>=85 && score<=89){
						printf("Your Grade : A-");
					} else if (score>=80 && score<=84){
						printf("Your Grade : B+");
					} else if (score>=75 && score<=79){
						printf("Your Grade : B");
					} else if (score>=70 && score<=74){
						printf("Your Grade : B-");
					} else if (score>=65 && score<=69){
						printf("Your Grade : C");
					} else if (score>=50 && score<=64){
						printf("Your Grade : D");
					} else {
						printf("Your Grade : E");
					}
											
					printf("\n\n");
			break;
		}
					
					
	
			
							
	}while (menu !=5);
		printf("Thankyou !");
	
	
	
	return 0;
}
