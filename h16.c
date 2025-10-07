#include <stdio.h>

#include <string.h> 

int main ()

{

	char string1[30], string2[30];

 

	printf ("Enter the First string\n");

	gets (string1);

 

	printf ("Enter the Second string\n");

	gets (string2);

 

        int result=strcmp(string1,string2);

	if (result>0)

		printf ("First string is greater than Second string\n");

	else if (result < 0)

		printf("Second string is greater than First string\n");

	else

		printf ("Both strings are EQUAL\n");

 

	return 0;

}
