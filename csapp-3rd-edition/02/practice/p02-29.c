/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-29.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Tue Dec 15 08:38:56 PM CST 2026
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

	printf("-------------------EXERCISE p02-29-------------------\n\n");
	printf(COLOR_MAGENTA "Q. Fill in the chart!\n\n");

	printf(COLOR_CYAN    "  Case 4: Positive Overflow \n");
	printf(COLOR_CYAN    "  Case 3: Normal (Positive) \n");
	printf(COLOR_CYAN    "  Case 2: Normal (Negative) \n");
	printf(COLOR_CYAN    "  Case 1: Negative Overflow \n");


	printf(COLOR_CYAN    "   x         y      x + y    x +t/5 y  Case   \n");
	printf(COLOR_MAGENTA "  ---       ---     -----    --------  ----   \n");
	printf(COLOR_RESET   "  -12       -15      -27         5       1    \n"); // dec
	printf(COLOR_RESET   "[10100]   [10001]  [100101]   [00101]         \n\n"); //bin

	printf(COLOR_RESET   "  -8        -8       -16       -16       2    \n"); // dec
	printf(COLOR_RESET   "[11000]   [11000]  [110000]    [10000]         \n\n"); //bin
	
	printf(COLOR_RESET   "  -9         8       -1         -1       2    \n"); // dec
	printf(COLOR_RESET   "[10111]   [01000]  [11111]    [11111]         \n\n"); //bin

	printf(COLOR_RESET   "   2         5        7          7       3    \n"); // dec
	printf(COLOR_RESET   "[00010]   [00101]  [00111]    [00111]        \n\n"); //bin

	printf(COLOR_RESET   "  12         4       16        -16       4    \n"); // dec
	printf(COLOR_RESET   "[01100]   [00100]  [010000]   [10000]        \n\n"); //bin

	return 0;
}
