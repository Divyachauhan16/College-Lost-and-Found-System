#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure to store item details
struct Item
{
    int id;
    char name[50];
    char description[100];
    char location[50];
    char date[20];
    char contact[20];
};

// Arrays to store lost and found items
struct Item lostItems[MAX];
struct Item foundItems[MAX];

int lostCount = 0;
int foundCount = 0;

// Function to report an item
void reportItem(int type)
{
    struct Item item;

    if (type == 1 && lostCount >= MAX)
    {
        printf("\nLost item storage is full!\n");
        return;
    }

    if (type == 2 && foundCount >= MAX)
    {
        printf("\nFound item storage is full!\n");
        return;
    }

    printf("\nEnter Item ID: ");
    scanf("%d", &item.id);
    getchar();

    printf("Enter Item Name: ");
    fgets(item.name, sizeof(item.name), stdin);
    item.name[strcspn(item.name, "\n")] = '\0';

    printf("Enter Description: ");
    fgets(item.description, sizeof(item.description), stdin);
    item.description[strcspn(item.description, "\n")] = '\0';

    printf("Enter Location: ");
    fgets(item.location, sizeof(item.location), stdin);
    item.location[strcspn(item.location, "\n")] = '\0';

    printf("Enter Date (DD-MM-YYYY): ");
    fgets(item.date, sizeof(item.date), stdin);
    item.date[strcspn(item.date, "\n")] = '\0';

    printf("Enter Contact Number: ");
    fgets(item.contact, sizeof(item.contact), stdin);
    item.contact[strcspn(item.contact, "\n")] = '\0';

    if (type == 1)
    {
        lostItems[lostCount] = item;
        lostCount++;
        printf("\nLost item reported successfully!\n");
    }
    else
    {
        foundItems[foundCount] = item;
        foundCount++;
        printf("\nFound item reported successfully!\n");
    }
}

// Function to display items
void displayItems(int type)
{
    int i;

    if (type == 1)
    {
        if (lostCount == 0)
        {
            printf("\nNo lost items available.\n");
            return;
        }

        printf("\n--- LOST ITEMS ---\n");

        for (i = 0; i < lostCount; i++)
        {
            printf("\nItem ID: %d", lostItems[i].id);
            printf("\nName: %s", lostItems[i].name);
            printf("\nDescription: %s", lostItems[i].description);
            printf("\nLocation: %s", lostItems[i].location);
            printf("\nDate: %s", lostItems[i].date);
            printf("\nContact: %s\n", lostItems[i].contact);
        }
    }
    else
    {
        if (foundCount == 0)
        {
            printf("\nNo found items available.\n");
            return;
        }

        printf("\n--- FOUND ITEMS ---\n");

        for (i = 0; i < foundCount; i++)
        {
            printf("\nItem ID: %d", foundItems[i].id);
            printf("\nName: %s", foundItems[i].name);
            printf("\nDescription: %s", foundItems[i].description);
            printf("\nLocation: %s", foundItems[i].location);
            printf("\nDate: %s", foundItems[i].date);
            printf("\nContact: %s\n", foundItems[i].contact);
        }
    }
}

// Function to search for an item
void searchItem()
{
    char searchName[50];
    int i, found = 0;

    getchar();

    printf("\nEnter item name to search: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    for (i = 0; i < lostCount; i++)
    {
        if (strcmp(lostItems[i].name, searchName) == 0)
        {
            printf("\nItem found in LOST records!");
            printf("\nID: %d", lostItems[i].id);
            printf("\nLocation: %s", lostItems[i].location);
            printf("\nDate: %s\n", lostItems[i].date);
            found = 1;
        }
    }

    for (i = 0; i < foundCount; i++)
    {
        if (strcmp(foundItems[i].name, searchName) == 0)
        {
            printf("\nItem found in FOUND records!");
            printf("\nID: %d", foundItems[i].id);
            printf("\nLocation: %s", foundItems[i].location);
            printf("\nDate: %s\n", foundItems[i].date);
            found = 1;
        }
    }

    if (found == 0)
    {
        printf("\nItem not found!\n");
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n====================================\n");
        printf(" COLLEGE LOST AND FOUND MANAGEMENT\n");
        printf("====================================\n");

        printf("1. Report Lost Item\n");
        printf("2. Report Found Item\n");
        printf("3. View Lost Items\n");
        printf("4. View Found Items\n");
        printf("5. Search Item\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                reportItem(1);
                break;

            case 2:
                reportItem(2);
                break;

            case 3:
                displayItems(1);
                break;

            case 4:
                displayItems(2);
                break;

            case 5:
                searchItem();
                break;

            case 6:
                printf("\nThank you for using the system!\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}