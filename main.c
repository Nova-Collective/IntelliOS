#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>


int main() {
    int lazybool = 0;
	float pass = 0;
	char input[50];
    printf("Slow Computer? (y/n)");
    scanf("%s", input);
        for (int i = 0; i<1; i++) {
        printf(".");
        fflush(stdout);
        sleep(1);
    }
    printf("\n");
        for (int i = 0; i<1; i++) {
        printf("SYSTEM WL CONCLUDED");
        fflush(stdout);
        sleep(1);
    }
    printf("\n");

    sleep(2);
    system("clear");

	printf(" ___       _       _ _ _  ___  ____  \n");
	printf("|_ _|_ __ | |_ ___| | (_)/ _ \\/ ___| \n");
	printf(" | || '_ \\| __/ _ \\ | | | | | \\___ \\ \n");
	printf(" | || | | | | |  __/| | | |_| |___)|\n");
	printf("|___|_| |_|\\__\\___|_|_|_|\\___/|____/ \n");
	printf("---------------InDev----------------\n");


	// first pass check
	printf("Password:");
	scanf("%f", &pass);
	if(pass == 71) {
        while(lazybool == 0) {
            system("clear");
            // password 
            printf("  _       __     __                             \n");
            printf(" | |     / /__  / /________  ____ ___  ___      \n");
            printf(" | | /| / / _ \\/ / ___/ __ \\/ __ `__ \\/ _ \\     \n");
            printf(" | |/ |/ /  __/ / /__/ /_/ / / / / / /  __/     \n");
            printf(" |__/|__/\\___/_/\\___/\\____/_/ /_/ /_/\\___/      \n");
            printf("-------------------InDev-------------------\n");
            printf("$:");
            scanf("%s", input);
        }

	} else {
		printf("---Access Denied---\n");
		return 0;
	}
    return 0;

}