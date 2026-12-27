/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-36.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Sat Dec 26 04:31:24 PM CST 2026
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
                                                                
/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                      ❤︎︎࣪    G L O B A L    ❤︎︎࣪     
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define COLOR_RED "\033[1;31m"
#define COLOR_GREEN "\033[1;32m"
#define COLOR_YELLOW "\033[1;33m"
#define COLOR_MAGENTA "\033[1;35m"
#define COLOR_CYAN "\033[1;36m"
#define COLOR_RESET "\033[1;0m"

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                  ❤︎︎࣪    P R O T O T Y P E S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int tmult_ok(int x, int y);
int tmult_ok64(int x, int y);

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	printf("-------------------EXERCISE p02-36-------------------\n\n");
	printf(COLOR_MAGENTA "Q. re-write tmult_ok with 64-bit precision in int64_t, without using division\n\n");

	printf(COLOR_CYAN    "  Note: They're basically asking you to use two int inputs, add them into an int64_t, and determine from there\n");

	printf(COLOR_MAGENTA "(a) tmult_ok\n");
	printf(COLOR_CYAN    "  INT_MAX * 1: " COLOR_RESET "%d\n", tmult_ok(INT_MAX,1));
	printf(COLOR_CYAN    "  INT_MAX * 2: " COLOR_RESET "%d\n\n", tmult_ok(INT_MAX,INT_MAX));
	
	printf(COLOR_CYAN    " UINT_MAX * 1: " COLOR_RESET "%d\n", tmult_ok(UINT_MAX,1));
	printf(COLOR_CYAN    " UINT_MAX * 2: " COLOR_RESET "%d\n\n", tmult_ok(UINT_MAX,2));

	printf(COLOR_MAGENTA "(b) tmult_ok64\n");
	printf(COLOR_CYAN    "  INT_MAX * 1: " COLOR_RESET "%d\n", tmult_ok64(INT_MAX,1));
	printf(COLOR_CYAN    "  INT_MAX * 2: " COLOR_RESET "%d\n\n", tmult_ok64(INT_MAX,INT_MAX));

	printf(COLOR_CYAN    " UINT_MAX * 1: " COLOR_RESET "%d\n", tmult_ok(UINT_MAX,1));
	printf(COLOR_CYAN    " UINT_MAX * 2: " COLOR_RESET "%d\n", tmult_ok(UINT_MAX,2));

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int tmult_ok(int x, int y) {

	int p = x*y;
	// If x is not zero, dividing p by x gives y!
	// Operator precedence: (!x) || ((p/x) == y)
	return !x || p/x == y;
}

int tmult_ok64(int x, int y) {

	int64_t x1 = (int64_t) x;
	int64_t y1 = (int64_t) y;

	int64_t p = x1 * y1;

  	if (p >> 32 == 0 && (((x1 & 80000000) | (y1 & 80000000)) == (p & 80000000))) {
  		if (((x1 & 8000000000000000) | (y1 & 8000000000000000)) == (p & 8000000000000000)) {
			return 1;
		}
	}
	return 0;
}

/* SCRATCH SPACE
0001 ->  0010 OK
0111 ->  1000 NO
1111 -> 10000 NO

if anything above w-1 is filled in, automatic fail:
  p >> 4 == 0

if digit w-1 *changes*, fail
  ((x & 80000000) | (y & 80000000)) == (p & 80000000)

if digit 2w changes, fail
  ((x & 8000000000000000) | (y & 8000000000000000)) == (p & 8000000000000000)
  
  

*/

