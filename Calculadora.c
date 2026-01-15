#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

int main()
{
	int v1, v2, op;
	
	printf("Digite os valores:\n");
	scanf("%d %d", &v1, &v2);
	
	printf("Digite a operacao:\n1 -> soma\n2 -> subtracao\n3 -> multiplicacao\n4 -> divisao\n");
	scanf("%d", &op);
	
	
	if(op == 1)
	{
		printf("Resultado: %d", v1+v2);
	}
	
	else if(op == 2)
	{
		printf("Resultado: %d", v1-v2);
	}
	
	else if(op == 3)
	{
		printf("Resultado: %d", v1*v2);
	}
	
	else if(op == 4)
	{
		printf("Resultado: %d", v1/v2);
	}
	
	else
	{
		printf("Operacao invalida!");
	}
}
