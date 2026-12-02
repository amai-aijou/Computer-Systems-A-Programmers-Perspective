/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-16.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Mon Nov 30 07:23:51 PM CST 2026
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

	printf("-------------------EXERCISE p02-16-------------------\n\n");
	printf(COLOR_MAGENTA "Q. Fill in the table!\n\n");

	printf(COLOR_CYAN    "  Note: Turn to binary, make the shift, then shift back!\n\n");


printf("                                         Logical         Arithmetic\n");
printf("	   x              x << 3             x >> 2            x >>> 2\n");
printf("---------------     --------------   ---------------    ---------------\n");
printf("HEX      BIN       	HEX     BIN       HEX     BIN       HEX      BIN   \n");
printf("---      ---        ---     ---       ---     ---       ---      ---   \n");
printf("0xC3  1100 0011    0x18  0001 1000    0x30  0011 0000   0xF0  1111 0000\n");
printf("0x75  0111 0101    0xA8  1010 1000    0x1D  0001 1101   0x1D  0001 1101\n");
printf("0x87  1000 0111    0x38  0011 1000    0x21  0010 0001   0xE1  1110 0001\n");
printf("0x66  0110 0110    0x30  0011 0000    0x19  0001 1001   0x19  0001 1001\n");

printf("COMPUTER CHECK:\n");
printf("Note: Please ignore all but the last two digits, printf casts char to int during promotion within the function\n");

printf("x: 0xC3             x << 3:  0x%X     x >> 2:  0x%X     x >>> 2:  Can't compute \n", 0xC3 << 3, 0xC3 >> 2);
printf("x: 0x75             x << 3:  0x%X     x >> 2:  0x%X     x >>> 2:  Can't compute \n", 0x75 << 3, 0x75 >> 2);
printf("x: 0x87             x << 3:  0x%X     x >> 2:  0x%X     x >>> 2:  Can't compute \n", 0x87 << 3, 0x87 >> 2);
printf("x: 0x66             x << 3:  0x%X     x >> 2:  0x%X     x >>> 2:  Can't compute \n", 0x66 << 3, 0x66 >> 2);

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
