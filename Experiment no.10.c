#include <stdio.h>

struct Vehicle
{
    int id;
    char name[30];
    char type[20];
    float rent;
};

int main()
{
    struct Vehicle v[50];
    int choice, n = 0, i, search;
    int found;

    do
    {
        printf("\n===== VEHICLE MANAGEMENT SYSTEM =====\n");
        printf("1. Add Vehicle\n");
        printf("2. Display Vehicles\n");
        printf("3. Search Vehicle\n");
        printf("4. Calculate Rent\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter Vehicle ID: ");
                scanf("%d", &v[n].id);

                printf("Enter Vehicle Name: ");
                scanf("%29s", v[n].name);

                printf("Enter Vehicle Type: ");
                scanf("%19s", v[n].type);

                printf("Enter Rent Per Day: ");
                scanf("%f", &v[n].rent);

                n++;

                printf("\nVehicle Added Successfully!\n");
                break;

            case 2:
                printf("\n--- Vehicle Details ---\n");

                if(n == 0)
                {
                    printf("No Vehicles Available!\n");
                }

                for(i = 0; i < n; i++)
                {
                    printf("\nVehicle ID: %d", v[i].id);
                    printf("\nVehicle Name: %s", v[i].name);
                    printf("\nVehicle Type: %s", v[i].type);
                    printf("\nRent Per Day: %.2f\n", v[i].rent);
                }
                break;

            case 3:
                printf("Enter Vehicle ID to Search: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(v[i].id == search)
                    {
                        printf("\nVehicle Found!\n");
                        printf("Name: %s\n", v[i].name);
                        printf("Type: %s\n", v[i].type);
                        printf("Rent: %.2f\n", v[i].rent);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("Vehicle Not Found!\n");
                }
                break;

            case 4:
                printf("Enter Vehicle ID: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(v[i].id == search)
                    {
                        int days;
                        printf("Enter Number of Days: ");
                        scanf("%d", &days);

                        printf("Total Rent = Rs. %.2f\n",
                               v[i].rent * days);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("Vehicle Not Found!\n");
                }
                break;

            case 5:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != 5);

    return 0;
}

