#include <stdio.h>
#include <string.h>
int found;
int main(){
	char word[4];
	char Letters[3][4] = {
		{'l', 'u', 'c', 'k'},
		{'a', 'b', 'c', 'k'},
		{'x', 'c', 'e', 'f'}
	};
	for (int i; i < 4; i++){
		word[i] = Letters[1][i];
	}
	if (strcmp(word, "luck")==0){
		printf("word formed");
	}
	for (int j = 0; j < 3; j++){
		for (int k = 0; k < 4; k++){
			if (Letters[j][k] == 'k'){
				found++
			}
		}
	}
}
