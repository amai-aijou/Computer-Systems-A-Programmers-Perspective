/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-13.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Sat Nov 28 07:45:49 PM CST 2026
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
int bis(int x, int m);
int bic(int x, int m);
int bool_or(int x, int y);
int bool_xor(int x, int y);

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	char a, b;
	char x = 0xDB, y = 0x0F;

	printf("-------------------EXERCISE p02-13-------------------\n\n");
	printf(COLOR_MAGENTA "Q. The old Digital Equipment VAX computer had special bitwise instructions for masking.\n");
	printf(COLOR_MAGENTA "    bis (bit set) sets a 1 in each position m; bic (bit clear) sets a 0 in each position m.\n\n");

	printf(COLOR_CYAN    "    bis(int x, int m);\n");
	printf(COLOR_CYAN    "    bic(int x, int m);\n\n");

	printf(COLOR_MAGENTA "(a) bool_or()\n");
	printf(COLOR_CYAN    "Expected: 0xDF" COLOR_RESET); 
	printf(COLOR_CYAN    "  Output: " COLOR_RESET); 
	printf("%X\n\n", bool_or(x,y));


	printf(COLOR_MAGENTA "(a) bool_xor()\n");
	printf(COLOR_CYAN    "Expected: 0xD4" COLOR_RESET); 
	printf(COLOR_CYAN    "  Output: " COLOR_RESET); 
	printf("%X\n\n", bool_xor(x,y));

	printf("Note: As integers are used, they are 16-bit outputs. ignore all but the last two bits in the examples!\n");

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int bis(int x, int m) {

	// 1101 1011
	// 0000 1111
	// ---------
	// 1101 1111 |
	
	return x | m;

}
int bic(int x, int m) {

	// 1101 1011
	//~0000 1111 &
	// ---------
	// 1101 0000
	
	return x & (~m);
}

int bool_or(int x, int y) {

	// 1101 1011
	// 0000 1111 |
	// ---------
	// 1101 1111
	// (identical to bis)
	
	int result = bis(x, y);
	return result;
}

int bool_xor(int x, int y) {

	//Intended Behavior
	//x: 1101 1011
	//y: 0000 1111 ^
	//--------------
	//   1101 0100

	//****MATH****
	//
	//bic(x,y)
	// 1101 1011  x
	// 1111 0000 ~y &
	// -----------
	// 1101 0000
	
	//bic(y,x)
	// 0000 1111  y
	// 0010 0100 ~x &
	// -----------
	// 0000 0100
	

	//bis(bic(x,y), bic(y,x))
	// 1101 0000
	// 0000 0100 |
	// -----------
	// 1101 0100  matches XOR

	
	int result = bis(bic(x,y), bic(y,x));

	return result;
}
