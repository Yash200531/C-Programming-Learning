#include <stdio.h>

int main() {
    printf("A program which displays your daily class schedules\n ");
    printf("Here's how it will go \n");
    
    
    

    while(1){
        int days;
        
        printf("\n Weeks \n");
        printf("1. Monday\n");
        printf("2. Tuesday\n");
        printf("3. Wednesday\n");
        printf("4. Thursday\n");
        printf("5. Friday\n");
        printf("6. Saturday\n");
        printf("7. Sunday\n");
        printf("8. Exit");
        scanf("%d", &days);

        if (days == 1) {
            printf("=======Your Monday Timetable====== \n");
            printf("10:00 to 11:00 ==> Computer Programming \n");
            printf("11:00 to 12:00 ==> No Class \n");
            printf("12:00 to 1:00 ==> Emerging Technology \n");
            printf("1:00 to 2:00 ==> Lunch \n");
            printf("2:00 to 3:00 ==>  Science For Engineers\n");
            printf("3:00 to 4:00 ==> Engineering Calculus \n");
            printf("4:00 to 6:00 ==> (LAB) English Communication \n"); 


        }

        else if (days == 2){
            printf("=======Your Tuesday Timetable===== \n");
            printf("10:00 to 11:00 ==> Computer Programming \n");
            printf("11:00 to 12:00 ==> Mechanical Engineering And Automation \n");
            printf("12:00 to 1:00 ==> English Communication \n");
            printf("1:00 to 2:00 ==> Lunch \n");
            printf("2:00 to 3:00 ==>  Electrical And Electronics \n");
            printf("3:00 to 4:00 ==> Free \n");
            printf("4:00 to 6:00 ==> (LAB) Computer Programming \n"); 



        }

        else if (days == 3){ 
            printf("=======Your Wednesday Timetable===== \n");
            printf("10:00 to 11:00 ==> Engineering Calculus \n");
            printf("11:00 to 12:00 ==> English Communication \n");
            printf("12:00 to 1:00 ==> Emerging Technology \n");
            printf("1:00 to 2:00 ==> Lunch \n");
            printf("2:00 to 3:00 ==>  Mechanical Engineering And Automation \n");
            printf("3:00 to 4:00 ==> Computer Programming \n");
            printf("4:00 to 6:00 ==> (LAB) Applied Physics \n"); 

            
        }

        else if (days == 4){
            printf("=======Your Thursday Timetable==== \n");
            printf("10:00 to 11:00 ==> Computer Programming \n");
            printf("11:00 to 12:00 ==> Electrical And Neginnering \n");
            printf("12:00 to 1:00 ==> Engineering Calculus \n");
            printf("1:00 to 2:00 ==> Lunch \n");
            printf("2:00 to 3:00 ==>  Free \n");
            printf("3:00 to 4:00 ==> Science for Engineers \n");
            printf("4:00 to 6:00 ==> (CENTRAL WORKSHOP) Mechanical Engineering And Automation \n");
             

            
        }

        else if (days == 5){
            printf("=======Your Friday Timetable====== \n");
            printf("10:00 to 11:00 ==> Engineering Calculus \n");
            printf("11:00 to 12:00 ==> Electrical And Neginnering \n");
            printf("12:00 to 1:00 ==> Science For Engineers \n");
            printf("1:00 to 2:00 ==> Lunch \n");
            printf("2:00 to 3:00 ==>  Free \n");
            printf("3:00 to 4:00 ==> Mechanical Engineering And Automation \n");
            printf("4:00 to 6:00 ==> (LAB) Electrical And Engineering \n");
             

            
        }

        else if (days ==6) {
            printf("Holiday");
        }

        else if (days ==7) {
            printf("Holiday");
        }

        else if (days ==8) {
            break;
        }



        
        
        
        else {
            printf("invalid");
        }
        
        

        

        




        

    }
   
    

    
    
return 0;


    

}