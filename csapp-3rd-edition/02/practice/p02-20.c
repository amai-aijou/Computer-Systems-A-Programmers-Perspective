/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-17.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Tue Dec  1 07:54:19 PM CST 2026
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

	printf("-------------------EXERCISE p02-17-------------------\n\n");
	printf(COLOR_MAGENTA "Q. Explain how the Two's complement conversion principle applies to the below chart\n\n");

	printf(COLOR_CYAN    "    T2Uw(x) = {x+2^w, x <  0\n");
	printf(COLOR_CYAN    "              {x    , x >= 0\n\n");

	printf(COLOR_CYAN    "Answer: if x < 0, you convert Two's Complement to Unsigned by adding 2^w (w = bit vector width)\n");
	printf(COLOR_CYAN    "        if x > 0, x = x, no conversion needed!");

	printf(" X   BIN                 T2U                  p02-20    \n");
	printf("---  ---                 ---                  ------    \n");
	printf(" -8  1000   1*2^3 + 0*2^2 + 0*2^1 + 0*2^0   -8 + 16 = 8 \n");
	printf(" -3  1101   1*2^3 + 1*2^2 + 0*2^1 + 1*2^0   -3 + 16 = 13\n");
	printf(" -2  1110   1*2^3 + 1*2^2 + 1*2^1 + 0*2^0   -2 + 16 = 14\n");
	printf(" -1  1111   1*2^3 + 1*2^2 + 1*2^1 + 1*2^0   -1 + 16 = 15\n");
	printf("  0  0000   0*2^3 + 0*2^2 + 0*2^1 + 0*2^0    0      = 0 \n");
	printf("  5  0101   0*2^3 + 1*2^2 + 0*2^1 + 1*2^0    5      = 5 \n");

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
