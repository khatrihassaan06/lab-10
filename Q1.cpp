#include <stdio.h>
#include <string.h>
const char *userName[25];
const char *userPassword[100];
int passSize;
int flag = 0;
int main(){
	printf("Enter user Name");
	scanf("%s", &userName[25]);
	printf("Enter password");
	scanf("%s", &userPassword[25]);
	passSize = sizeof(userPassword);
	if (passSize >=8){
		for (int i; i <passSize; i++ ){
			if (strcmp(userPassword[i], '0') == 0 || strcmp(userPassword[i], '#' )==0){
				flag++;
			}
		}
		if (flag > 0){
			if (userName[] != userPassword[]){
				printf("valid username and password");
			}
		}
	}
}



