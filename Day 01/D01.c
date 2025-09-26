#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main()
{
    char first_digit_found = 'N';
      int i,j,k=0;
      int count=0;
      int line_total=0;
      int line_length=0;
      int grand_total=0;
      int part_a_answer=0;
      int part_b_answer=0;
      char subtext_3[4];
      char subtext_4[5];
      char subtext_5[6];
      char *p1, *p2, *p3;
      char line_value[2];
      char saved_potential_last_digit;
      char buf[255];
      //char first_digit_found = 'N';
      char one[] = "one";
      char two[] = "two";
      char three[] = "three";
      char four[] = "four";
      char five[] = "five";
      char six[] = "six";
      char seven[] = "seven";
      char eight[] = "eight";
      char nine[] = "nine";
      char zero[] = "zero";
      //char *number_list[] = {one,two,three,four,five,six,seven,eight,nine};
            
    printf("Advent 2023 - Day 01\n\n");

    // Read in the initial dataset 
    FILE *pFile;
    pFile = fopen ("input_full.txt", "r");
    if (pFile == NULL)
    {
      printf ("error opening file");
      return 0;
    }

    //while (fgets(buf, sizeof(buf),pFile) != NULL)
    //first_digit_found = 'N';
    while (fscanf(pFile,"%s ", &buf) != EOF)
    {
        printf("Line=%s\n",buf);
        line_length = strlen(buf);
        saved_potential_last_digit = ' ';

        for (i=0;i<line_length;i++)
        {

            printf("Loop %d.  SWPLD %c . FD=%c. FDF %c\n",i, saved_potential_last_digit, line_value[0], first_digit_found);
            if ( isdigit(buf[i]) ) {
                //Save value for last digit
                saved_potential_last_digit = buf[i];
                printf("found a digit\n");
                //printf("first digit found value =:%s\n",first_digit_found);
                if (first_digit_found == 'N') {

                    line_value[0] = buf[i];
                    first_digit_found = 'Y';
                    printf("Found first digit=%c\n",line_value[0]);
                }
             }
             else {
                //Check to see if a number is spelled next. it could be 3,4 or 5 chars long.
                //if first digit is not found use it.
                // else save it as the potential last digit.
      //             if ( (i >0 ) && (i<line_length-1) ) {
                    // check 3 chars
                    strncpy(subtext_3, &buf[i], 3);
                    subtext_3[3] = '\0';  // Null-terminate the substring
                    printf("3 char subtext value =:%s\n", subtext_3);

                    strncpy(subtext_4, &buf[i], 4);
                    subtext_4[4] = '\0';  // Null-terminate the substring
                    printf("4 char subtext value =:%s\n", subtext_4);
                    
                    strncpy(subtext_5, &buf[i], 5);
                    subtext_5[5] = '\0';  // Null-terminate the substring
                    printf("5 char subtext value =:%s\n", subtext_5);

                    if (strcmp(subtext_3, one) == 0) {
                        saved_potential_last_digit = '1';
                        if (first_digit_found == 'N') {
                            line_value[0] = '1';
                            printf("*first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("*** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_3, saved_potential_last_digit, line_value[0]);
                    } else if (strcmp(subtext_3, two) == 0) {
                        saved_potential_last_digit = '2';
                        if (first_digit_found == 'N') {
                            line_value[0] = '2';
                            printf("**first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("*** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_3, saved_potential_last_digit, line_value[0]);
                    } else if (strcmp(subtext_3, six) == 0) {
                        saved_potential_last_digit = '6';
                        if (first_digit_found == 'N') {
                            line_value[0] = '6';
                            printf("***first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("*** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_3, saved_potential_last_digit, line_value[0]);
                    } else if (strcmp(subtext_4, four) == 0) {
                        saved_potential_last_digit = '4';
                        if (first_digit_found == 'N') {
                            line_value[0] = '4';
                            printf("****first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("**** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_4, saved_potential_last_digit, line_value[0]);
                    } else if (strcmp(subtext_4, five) == 0) {
                        saved_potential_last_digit = '5';
                        if (first_digit_found == 'N') {
                            line_value[0] = '5';
                            printf("**** *first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("**** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_4, saved_potential_last_digit, line_value[0]);
                    } else if (strcmp(subtext_4, nine) == 0) {
                        saved_potential_last_digit = '9';
                        if (first_digit_found == 'N') {
                            line_value[0] = '9';
                            printf("**** **first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("**** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_4, saved_potential_last_digit, line_value[0]);
                    } else if (strcmp(subtext_4, zero) == 0) {
                        saved_potential_last_digit = '0';
                        if (first_digit_found == 'N') {
                            line_value[0] = '0';
                            printf("**** ***first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("**** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_4, saved_potential_last_digit, line_value[0]);
                    } else if (strcmp(subtext_5, three) == 0) {
                        saved_potential_last_digit = '3';
                        if (first_digit_found == 'N') {
                            line_value[0] = '3';
                            printf("**** ****first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("**** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_5, saved_potential_last_digit, line_value[0]);
                    } else if (strcmp(subtext_5, seven) == 0) {
                        saved_potential_last_digit = '7';
                        if (first_digit_found == 'N') {
                            line_value[0] = '7';
                            printf("**** **** * first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("**** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_5, saved_potential_last_digit, line_value[0]);
                    } else if (strcmp(subtext_5, eight) == 0) {
                        saved_potential_last_digit = '8';
                        if (first_digit_found == 'N') {
                            line_value[0] = '8';
                            printf("**** **** **first digit=%c\n",line_value[0]);
                            first_digit_found = 'Y';
                        }
                        printf("**** Jackpot, found the string %s . SPLD=: %c . FD=%c\n",subtext_5, saved_potential_last_digit, line_value[0]);
                    } 

      //          }
             }
        }
       
        line_value[1] = saved_potential_last_digit;
        printf( "Line num value = %d\n", atoi(line_value));
        
                
        grand_total = grand_total + atoi(line_value);
        first_digit_found = 'N';
    }

    // sum up the last ELF



    // ========================================================
    // FINAL ANSWERS
    // ========================================================
    part_a_answer = grand_total;
    //part_b_answer = max_total_1+max_total_2+max_total_3;
    printf("\nAnswer to part A is =:%d\n",part_a_answer);
    printf("Answer to part B is =:%d\n\n",part_b_answer);
    return 0;
}

