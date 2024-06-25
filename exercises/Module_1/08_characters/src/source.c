#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include "source.h"

/* Don't touch the definition of msgs array! Checker uses this. */
char *msgs[10] = { "'6=*w+~)._", "J65+~5+~=0/*69,~+9;,9*~19++=79" };

void ascii_chart(char min, char max)
{
	char a;
	int b = 1;
	for (a = min; a <= max; a++) {
		printf("%3d 0x", a);
		
		if (a < 10) {
			printf("0%x ", a);
		} else {
			printf("%x ", a);
		}

		if (isprint(a) > 0) {
			printf("%c", a);
		} else {
			printf("?");
		}

		if (b % 4 == 0) {
			printf("\n");
		} else {
			printf("\t");
		}

		b++;
	}
}

char get_character(int msg, unsigned int cc)
{
	if (msg >= 10 || !msgs[msg])
		return 0;

	if (strlen(msgs[msg]) <= cc)
		return 0;

	return msgs[msg][cc];
}

void secret_msg(int msg)
{
	unsigned int i = 0;
	unsigned int c;
	while (1) {
		c = get_character(msg, i);

		if (c == 0) {
			break;
		}
		printf("%c", 158 - c);
		i++;
	}
}