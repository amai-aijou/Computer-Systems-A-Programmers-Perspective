/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-22.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Wed Dec  9 08:08:39 PM CST 2026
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

	printf("-------------------EXERCISE p02-22-------------------\n\n");
	printf(COLOR_MAGENTA "Q. Solve each with the Two's-Complement equation:\n\n");

	printf(COLOR_CYAN    "        ->          w-1    1-2       i\n");
	printf(COLOR_CYAN    "    B2T (x) = -x   2    +   E     x 2 \n");
	printf(COLOR_CYAN    "       w        w-1        i=0     i\n");

	printf(COLOR_MAGENTA "(a) [1100]\n");
	printf(COLOR_RESET   " Formula: (-1 * 2**3) + (1 * 2**2) + (0 * 2**1) + (0 * 2**0)\n");
	printf(              "Simplify:     -8      +     4      +     0      +      0\n");
	printf(              "  Answer: -4\n");
	printf(              "   Check: %d\n", 0b1100 - 0b10000);
	//Note: binary strings are unsigned in C. Using the same (2w - 2w-1 = 2w-1) trick, we can make it signed by subtracting 0b10000!

	printf(COLOR_MAGENTA "(b) [11100]\n");
	printf(COLOR_RESET   " Formula: (-1 * 2**4) + (1 * 2**3) + (1 * 2**2) + (0 * 2**1) + (0 * 2**0)\n");
	printf(              "Simplify:     -16     +     8      +     4      +     0      +      0\n");
	printf(              "  Answer: -4\n");
	printf(              "   Check: %d\n", 0b11100 - 0b100000);

	printf(COLOR_MAGENTA "(c) [111100]\n");
	printf(COLOR_RESET   " Formula: (-1 * 2**5) + (1 * 2**4) + (1 * 2**3) + (1 * 2**2) + (0 * 2**1) + (0 * 2**0)\n");
	printf(              "Simplify:     -32     +     16     +     8      +     4      +     0      +      0\n");
	printf(              "  Answer: -4\n");
	printf(              "   Check: %d\n", 0b111100 - 0b1000000);


	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
