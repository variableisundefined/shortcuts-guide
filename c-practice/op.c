
// #include <stdio.h>

// int main()
// {
// FILE *fp;
// fp = fopen("log.txt", "w");
// fprintf(fp,"Hi there\nOP here");
// fclose(fp);


// fp = fopen("log.txt", "r");
// char strvar[20];
// fgets(strvar, sizeof(strvar),fp );

// printf("%s\n\n\n\n%d", strvar,sizeof(strvar));

// return 0;
// }



#include <stdio.h>

int main()
{
	FILE *fp;
	fp = fopen("log2.txt", "w");
	fprintf(fp,"Hi there\nOP here");
	fclose(fp);

	fp = fopen("log2.txt", "r");
	char strvar[20];
	
	while(fgets(strvar, sizeof(strvar),fp )){
	printf("%s", strvar);
	}


	return 0;
}