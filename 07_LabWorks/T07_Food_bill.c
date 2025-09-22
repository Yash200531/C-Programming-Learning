#include <stdio.h>

int main(){
    printf("Restaurant Billing with Service Charge \n");
    while(1) { 
        int total, items;
        float gst, service, final;
        printf("Food = ");
        scanf("%d", &total);
        printf("Items = ");
        scanf("%d", &items);

        if (total == 0) {
            printf("Exiting program");
        }

        if (total < 1000) {
            gst = (total * 1.05) - total;
            final = gst + total;
            printf("%d + 5%% GST = %.2f", total ,final);
            if (items > 5) {
                service = (total * 1.05) - total;
                final = gst + service + total; 
                printf("+ 5%% service = %.2f", final);

            }
        }

        else {
            gst = total * 1.10;
            printf("GST = %.2f \n", gst);
            if (items > 5) {
                service = total * 1.05;
                printf("Service = %.2f \n", service);
            }
        }
        





        
       
    }
    return 0;
}