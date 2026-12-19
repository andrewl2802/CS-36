#include <stdio.h>

struct Tool {
    unsigned int record;
    char toolName[20];
    unsigned int quantity;
    double cost;
};

int main() {
    FILE *fp;
    struct Tool blank = {0, "", 0, 0.0};
    struct Tool tool;
    int i;
    unsigned int deleteRecord;

    /* Create file with 100 empty records */
    fp = fopen("hardware.dat", "wb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    for (i = 0; i < 100; i++) {
        fwrite(&blank, sizeof(struct Tool), 1, fp);
    }

    fclose(fp);

    /* Open file for reading and writing */
    fp = fopen("hardware.dat", "rb+");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    /* Step 1 */
    printf("Enter 4 records for the inventory.\n");
    printf("Do NOT type a dollar sign for the cost.\n");
    printf("Enter data in this format:\n");
    printf("recordNumber toolName quantity cost\n");
    printf("Example: 3 Sander 7 15.98\n\n");

    for (i = 0; i < 4; i++) {
        printf("Enter record #%d: ", i + 1);
        scanf("%u %19s %u %lf",
              &tool.record, tool.toolName, &tool.quantity, &tool.cost);

        fseek(fp, (tool.record - 1) * sizeof(struct Tool), SEEK_SET);
        fwrite(&tool, sizeof(struct Tool), 1, fp);
    }

    /* Step 2 */
    printf("\nEnter the record number to delete: ");
    scanf("%u", &deleteRecord);

    fseek(fp, (deleteRecord - 1) * sizeof(struct Tool), SEEK_SET);
    fwrite(&blank, sizeof(struct Tool), 1, fp);

    /* Step 3 */
    printf("\nEnter one new record to add.\n");
    printf("Do NOT type a dollar sign for the cost.\n");
    printf("Format: recordNumber toolName quantity cost\n");
    printf("Example: 77 Rake 11 21.50\n");
    printf("Enter new record: ");

    scanf("%u %19s %u %lf",
          &tool.record, tool.toolName, &tool.quantity, &tool.cost);

    fseek(fp, (tool.record - 1) * sizeof(struct Tool), SEEK_SET);
    fwrite(&tool, sizeof(struct Tool), 1, fp);

    /* Step 4 */
    printf("\n%-10s %-20s %-10s %-10s\n", "Record#", "Tool Name", "Quantity", "Cost");
    printf("--------------------------------------------------------\n");

    rewind(fp);

    for (i = 0; i < 100; i++) {
        fread(&tool, sizeof(struct Tool), 1, fp);

        if (tool.record != 0) {
            printf("%-10u %-20s %-10u $%-9.2f\n",
                   tool.record, tool.toolName, tool.quantity, tool.cost);
        }
    }

    fclose(fp);

    return 0;
}