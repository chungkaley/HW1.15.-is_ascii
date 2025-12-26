#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <ctype.h>
#include <string.h>
uint8_t is_ascii(char string[]) {
        // Implement is_ascii in the body of this function!
	int len = strlen(string); 

	for (int i =0; i < len; i++){
		if (!isascii((unsigned char)string[i])){
			return 0;
		}
	}
	return 1;
}


int main(int argc, char** argv) {
        char buffer[100];
        uint8_t result;
        while(1) {
                char* maybe_eof = fgets(buffer, 99, stdin);
                if(maybe_eof == NULL) { break; }
                result = is_ascii(buffer);
                printf("%d\n", result);
        }
}
