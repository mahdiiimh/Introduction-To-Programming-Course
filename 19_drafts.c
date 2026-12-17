#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
int my_is_digit(int c){
/*     if(c >= '0' && c <= '9'){
        return 1;
    } */
   return(c >= '0' && c <= '9');
}
int my_to_lower(int c){
    if(c >= 'A' && c <= 'Z'){ // A = 65 , a = 97
        // return c + 32 ;
        return c + ('a' - 'A');
        // return c - 'A' + 'a' ;
    }
    return c ;
}
int main(){
/*     printf("%s %s \n",isdigit('8')?"8 is a":"8 is not a","digit");
    printf("%s %s \n",my_is_digit('8')?"8 is a":"8 is not a","digit");
    printf("%s %s \n",my_is_digit('A')?"A is a":"A is not a","digit");
 */
/*     printf("%d\n",islower('p'));
    printf("%d\n",islower('A'));
    printf("%d\n",isupper('p'));
    printf("%d\n",isupper('A'));
    printf("%d\n",islower('$'));
    printf("%d\n",isupper('$')); */
/*     printf("%c\n",tolower('S'));
    printf("%c\n",tolower('s'));
    printf("%c\n",tolower('7'));
    printf("%c\n",toupper('S'));
    printf("%c\n",toupper('s'));
    printf("%c\n",toupper('&')); */
/*     printf("%c\n",my_to_lower('S'));
    printf("%c\n",my_to_lower('s'));
    printf("%c\n",my_to_lower('A'));
    printf("%c\n",my_to_lower('a'));
    printf("%c\n",my_to_lower('8'));
    printf("%c\n",my_to_lower('&'));  */
    printf("%ld\n",strtol("1010",NULL,2));
    printf("%ld\n",strtol("17",NULL,8));
    printf("%ld\n",strtol("100",NULL,10));
    printf("%ld\n",strtol("FF",NULL,16));
    printf("%ld\n",strtol("0xFF",NULL,0));
    printf("%ld\n",strtol("017",NULL,0));
    printf("%ld\n",strtol("123ALI",NULL,0));
}