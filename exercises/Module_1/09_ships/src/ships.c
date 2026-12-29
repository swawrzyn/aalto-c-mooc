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
	while(num) {
		int xp = rand() % 10;
		int yp = rand() % 10;
		int dir = rand() % 2;
		if (place_ship(xp, yp, dir)) {
			num--;
		}
	}
}

/* Task b: print the game field
 */
void print_field(void)
{
	for (int i = 0; i < 10; i++) {
		for (int j = 0; j < 10; j++) {
			if (!is_visible(j, i)) {
				printf("?");
			}
			else {
				printf("%c", is_ship(j, i));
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
	int x, y;

	if (scanf("%d %d", &x, &y) != 2)
		return -1;
	if ( x < 0 || x > 9 || y < 0 || y > 9) {
		return -1;
	}

	if (is_ship(x, y) == '#' || is_ship(x, y) == '+' ) {
		hit_ship(x, y);
		checked(x, y);
		return 1;
	}
	else if (is_ship(x, y) == '.' ) {
		checked(x, y);
		return 0;
	}
	return 0;
}

/* Task d: Returns 1 if game is over (all ships are sunk), or 0 if there
 * still are locations that have not yet been hit. <num> is the number of
 * ships on the game map. It is assumed to be the same as in the call to
 * set_ships function.
 */
int game_over(unsigned int num)
{
	int occupied = num * 3;
	
	for (int i = 0; i < 10; i++) {
		for (int j = 0; j < 10; j++) {
			if (is_ship(j,i) == '.') {
				continue;
			}
			else if (is_ship(j,i) == '+' ) {
				return 0;
			}
			else if (is_ship(j,i) == '#') {
				occupied -= 1;
			}
			if (!occupied)
				return 1;
		}
	}
	return 0;
}