/*
Name:Judith Jepkurui
PA106/G/29231/25
*/
#include <stdio.h>
#include <stdlib.h>

#define NUM_INTEGERS 10


void write_input_file() {
    FILE *fp = fopen("input.txt", "w");
    if (fp == NULL) {
        perror("Error opening input.txt for writing");
        return;
    }

    printf("Please enter %d integers:\n", NUM_INTEGERS);
    for (int i = 0; i < NUM_INTEGERS; i++) {
        int num;
        printf("Enter integer %d: ", i + 1);
        if (scanf("%d", &num) != 1) {
            fprintf(stderr, "Invalid input. Exiting.\n");
            fclose(fp);
            return;
        }
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);
}


void process_and_write_output() {
    FILE *input_fp = fopen("input.txt", "r");
    if (input_fp == NULL) {
        perror("Error opening input.txt for reading");
        return;
    }

    FILE *output_fp = fopen("output.txt", "w");
    if (output_fp == NULL) {
        perror("Error opening output.txt for writing");
        fclose(input_fp);
        return;
    }

    int sum = 0;
    int count = 0;
    int num;
    while (fscanf(input_fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count > 0) {
        double average = (double)sum / count;
        fprintf(output_fp, "Sum of integers: %d\n", sum);
        fprintf(output_fp, "Average of integers: %.2f\n", average);
    } else {
        fprintf(output_fp, "No integers found in input.txt\n");
    }

    fclose(input_fp);
    fclose(output_fp);
}

// Function to read and display the contents of both files in a formatted manner
void display_files() {
    FILE *input_fp = fopen("input.txt", "r");
    if (input_fp == NULL) {
        perror("Error opening input.txt for display");
        return;
    }
    printf("\n--- Contents of input.txt ---\n");
    int c;
    while ((c = fgetc(input_fp)) != EOF) {
        putchar(c);
    }
    fclose(input_fp);

    FILE *output_fp = fopen("output.txt", "r");
    if (output_fp == NULL) {
        perror("Error opening output.txt for display");
        return;
    }
    printf("\n--- Contents of output.txt ---\n");
    while ((c = fgetc(output_fp)) != EOF) {
        putchar(c);
    }
    fclose(output_fp);
    printf("----------------------------\n");
}

int main() {
    write_input_file();
    process_and_write_output();
    display_files();
    return 0;
}
