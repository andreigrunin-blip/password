#include <stdio.h>
int main()
{
	char password[10];
	printf("Inserisci la password: ");
	scanf("%s", password);
	if(strcmp(password, "1234") == 0)
	{
		printf("La password e corretta");
	}
	else
	{
		printf("La password e errata");
	}
	return 0;
}
