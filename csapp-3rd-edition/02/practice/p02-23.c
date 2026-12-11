/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-23.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Thu Dec 10 03:36:41 PM CST 2026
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
int fun1(unsigned word);
int fun2(unsigned word);

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	printf("-------------------EXERCISE p02-23-------------------\n\n");
	printf(COLOR_MAGENTA "Q. Consider the following:\n\n");

	printf(COLOR_CYAN    "    int fun1(unsigned word) {\n");
	printf(COLOR_CYAN    "    	return (int) ((word << 24) >> 24);\n");
	printf(COLOR_CYAN    "    }\n");
	printf(COLOR_CYAN    "    int fun2(unsigned word) {\n");
	printf(COLOR_CYAN    "    	return ((int) word << 24) >> 24;\n");
	printf(COLOR_CYAN    "    }\n");

	printf(COLOR_MAGENTA  "  * Asume these are executed as 32-bit on a program with two's-complement\n");
	printf(COLOR_MAGENTA  "  * Assume Right shifts of signed values are arithmetic, while right of unsigned are done logically.\n");
	printf(COLOR_MAGENTA  "  * It's usually easier to work with hex representations. just remember hex digits 8-F have their most significant bits equal to 1!\n");
	printf(COLOR_MAGENTA  "    -> This means they will be negative in two's-complement ^_-\n\n");

	printf(COLOR_RESET   "    W           fun1(w)          fun1-check     fun2(w)       fun1-check  \n");
	printf(              "   ---          -------          ----------     -------       ----------  \n");
	printf(              "0x00000076      0x00000076           %X         0x00000076        %X      \n", fun1(0x00000076), fun2(0x00000076));
	printf(              "0x87654321      0x00000021           %X         0x00000021        %X      \n", fun1(0x87654321), fun2(0x87654321));
	printf(              "0x000000C9      0x000000C9           %X         0xFFFFFFC9        %X      \n", fun1(0x000000C9), fun2(0x000000C9));
	printf(              "0xEDCBA987      0x00000087           %X         0xFFFFFF87        %X      \n", fun1(0xEDCBA987), fun2(0xEDCBA987));

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int fun1(unsigned word) {
	return (int) ((word << 24) >> 24);
}

int fun2(unsigned word) {
	return ((int) word << 24) >> 24;
}

/* MATH
 *
 * 0x00000076
 *
 * fun1:
 * 0x76000000
 * 0x00000076
 *
 * fun2:
 * 0x00000076
 * 0x76000000
 * 0x00000076
 * ----------
 *
 * 0x87654321
 *
 * fun1:
 * 0x21000000
 * 0x00000021
 *
 * fun2:
 * 0x21000000
 * 0x00000021
 * ----------
 *
 * 0x000000C9
 *
 * fun1:
 * 0xC9000000
 * 0x000000C9
 *
 * fun2:
 * ----------
 * 0xEDCBA987
 *
 * fun1:
 * 0x87000000
 * 0x00000087
 *
 * 0x87000000
 * 0xFFFFFF87
 *
 *
 */
