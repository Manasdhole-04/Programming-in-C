#include <stdio.h>
#include <string.h>

int main() {
	char src[100]; 
	char dest[100]; 
	
    fgets(src, 100, stdin);
    
    src[strcspn(src, "\n")] = '\0';

    strcpy(dest, src);
    
    
    

	printf("%s\n", dest);
	
	return 0;
}
