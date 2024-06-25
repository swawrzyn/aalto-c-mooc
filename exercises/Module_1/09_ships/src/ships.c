#include <stdio.h>
#include <stdlib.h>
#include "ships.h"

const unsigned int xsize = 10;
const unsigned int ysize = 10;
const unsigned int shiplen = 3;

/* implement these functions */

/* Task a: Place <num> ships on the game map.
 */
void set_ships(unsigned int num)
{
	for (unsigned int i = 0; i < num;) {
		int ret = place_ship(rand() % xsize + 1, rand() % ysize + 1,
				     rand() % 2);

		if (ret == 1) {
			i++;
		}
	}
}

/* Task b: print the game field
 */
void print_field(void)
{
	for (unsigned int y = 0; y < ysize; y++) {
		for (unsigned int x = 0; x < xsize; x++) {
			if (is_visible(x, y)) {
				printf("%c", is_ship(x, y));
			} else {
				printf("?");
			}
		}

		printf("\n");
	}
}

/* Task c: Ask coordinates (two integers) from user, and shoot the location.
 * Returns -1 if user gave invalid input or coordinates, 0 if there was no ship
 * at the given location; and 1 if there was a ship hit at the location.
 */
int shoot(void)
{
	unsigned int x, y;

	scanf("%d %d", &x, & y);

	if (x > xsize - 1 || y > ysize - 1) {
		return -1;
	}

	unsigned int res = 0;
	if (is_ship(x, y) == '+') {
		hit_ship(x, y);
		res = 1;
	}

	checked(x, y);
	return res;
}

/* Task d: Returns 1 if game is over (all ships are sunk), or 0 if there
 * still are locations that have not yet been hit. <num> is the number of
 * ships on the game map. It is assumed to be the same as in the call to
 * set_ships function.
 */
int game_over(unsigned int num)
{
	for (unsigned int y = 0; y < ysize; y++) {
		for (unsigned int x = 0; x < xsize; x++) {
			if (is_ship(x, y) == '+') {
				return 0;
			}
		}

	}

	return 1;
}