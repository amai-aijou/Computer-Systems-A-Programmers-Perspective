/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-14.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Sun Nov 29 06:06:19 PM CST 2026
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
                                                                
/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                      ❤︎︎࣪    G L O B A L    ❤︎︎࣪     
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

#include <stdio.h>

#define COLOR_RED "\033[1;31m"
#define COLOR_GREEN "\033[1;32m"
#define COLOR_YELLOW "\033[1;33m"
#define COLOR_MAGENTA "\033[1;35m"
#define COLOR_CYAN "\033[1;36m"
#define COLOR_RESET "\033[1;0m"

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                  ❤︎︎࣪    P R O T O T Y P E S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	char x = 0x55;
	char y = 0x39;

	printf("-------------------EXERCISE p02-14-------------------\n\n");
	printf(COLOR_MAGENTA "Q. Support the below byte values. Fill in the table!\n\n");

	printf(COLOR_MAGENTA    "    char x = 0x55\n");
	printf(COLOR_MAGENTA    "    char y = 0x39\n\n");

	printf(COLOR_CYAN       "Expression      Guess        Output\n");
	printf(COLOR_MAGENTA    "-------------------------------------\n");
	printf(COLOR_RESET      "  x & y         0x11          0x%X     \n", (x & y));
	printf(COLOR_RESET      "  x | y         0x7D          0x%X     \n", (x | y));
	printf(COLOR_RESET      " ~x | ~y        0xEE          0x%X     \n", (unsigned char) (~x | ~y));
	printf(COLOR_RESET      "  x & !y        0x0           0x%X     \n", (x & !y));
	printf(COLOR_RESET      " x && y         0x01          0x%X     \n", (x && y));
	printf(COLOR_RESET      " x || y         0x01          0x%X     \n", (x || y));
	printf(COLOR_RESET      "!x || !y        0x00          0x%X     \n", (!x || !y));
	printf(COLOR_RESET      " x && ~y        0x01          0x%X     \n", (x && ~y));

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

/* x & y
 * 0x55 0101 0101
 * 0x39 0011 1001
 * --------------
 * 0x11 0001 0001
 *
 * x | y
 * 0x55 0101 0101
 * 0x39 0011 1001
 * --------------
 * 0x7D 0111 1101
 *
 * ~x |  ~y
 * 0xAA 1010 1010
 * 0xC6 1100 0110
 * --------------
 * 0xEE 1110 1110
 *
 * x & !y
 * 0x55 0101 0101
 * 0x00 0000 0000
 * --------------
 * 0x0  0000 0000
 *
 * x && y
 * 0x55 0101 0101
 * 0x39 0011 1001
 * --------------
 * 0x01 0000 0001
 *
 * x || y
 * 0x55 0101 0101
 * 0x39 0011 1001
 * --------------
 * 0x01 0000 0001
 *
 * !x || !y
 * 0x00 0000 0000
 * 0x00 0000 0000
 * --------------
 * 0x00 0000 0000
 *
 * x && ~y
 * 0x55 0101 0101
 * 0x96 1100 0110
 * --------------
 * 0x01 0000 0001
 */

