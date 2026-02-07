#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "autocomplete.h"

// compare function used in qsort() to order block of terms lexicographically
int compare_func(const void *a, const void *b) // void because that is what qsort() passes
{
    return strcmp(((term *)a)->term, ((term *)b)->term); // (term *) because that is the type of variable a and b
}

void read_in_terms(term **terms, int *pnterms, char *filename)
{
    // open the file and make it read only
    FILE *file = fopen(filename, "r");
    if (file == NULL)
    {
        printf("Error opening file.\n");
        return;
    }

    // read the first line and determine the number of terms
    fscanf(file, "%d", pnterms);

    // Create a block of terms with pnterms
    *terms = (term *)malloc(sizeof(term) * (*pnterms));
    if (*terms == NULL)
    {
        printf("Memory allocation faiiled!\n");
        fclose(file);
        exit(1);
    }

    // for each line, read it and store the weight and term in the terms block
    for (int i = 0; i < *pnterms; i++)
    {
        fscanf(file, "%lf", &((*terms)[i].weight));
        fgetc(file);                                             // read the whitespace between weight and term
        fgets((*terms)[i].term, sizeof((*terms)[i].term), file); // store term in struct block

        // remove newline character that fgets takes in by replacing with null
        (*terms)[i].term[strcspn((*terms)[i].term, "\n")] = '\0';

        // printf("%lf\t%s", (*terms)[i].weight, (*terms)[i].term);
    }

    // sort the block lexicographically
    qsort(*terms, *pnterms, sizeof(term), compare_func);

    // for (int i=0; i < *pnterms; i++){
    //     printf("%s", (*terms)[i].term);
    // }

    fclose(file);
}

int lowest_match(term *terms, int nterms, char *substr)
{
    int result = -1;
    int left = 0;
    int right = nterms - 1;

    while (left <= right)
    {
        int mid_ind = (left + right) / 2;
        int cmp_value = strncmp(terms[mid_ind].term, substr, strlen(substr));

        // checks if first occurence is in the left side or right side
        if (cmp_value < 0)
        {
            left = mid_ind + 1;
        }
        else if (cmp_value > 0) {
            right = mid_ind - 1;
        }
        else
        {
            result = mid_ind;
            right = mid_ind - 1;
        }
    }

    return result;
}

int highest_match(term *terms, int nterms, char *substr)
{
    int result = -1;
    int left = 0;
    int right = nterms - 1;

    while (left <= right)
    {
        int mid_ind = (left + right) / 2;
        int cmp_value = strncmp(terms[mid_ind].term, substr, strlen(substr));

        // checks in left or right side until last occurence found
        if (cmp_value < 0)
        {
            left = mid_ind + 1;
        }
        else if (cmp_value > 0)
        {
            right = mid_ind - 1;
        }
        else {
            result = mid_ind;
            left = mid_ind + 1;
        }
    }

    printf("result: %d, right: %d\n", result, right);
    return result;
}

// compare function used in qsort() to sort answer block by weight
int compare_weight(const void *a, const void *b)
{
    double w1 = ((term *)a)->weight;
    double w2 = ((term *)b)->weight;
    if (w1 == w2)
    {
        return 0;
    }
    else if (w1 > w2)
    {
        return -1;
    }
    else
    {
        return 1;
    }
}

void autocomplete(term **answer, int *n_answer, term *terms, int nterms, char *substr)
{
    int first_ans = lowest_match(terms, nterms, substr);
    int last_ans = highest_match(terms, nterms, substr);

    // check if there are any terms containing substring
    if (first_ans == -1 || last_ans == -1)
    {
        *n_answer = 0;
        *answer = NULL;
        return;
    }

    // the number of possible answers
    *n_answer = last_ans - first_ans + 1;

    // if no answers
    if (*n_answer == 0)
    {
        *answer = NULL;
        return;
    }

    printf("\n\nNum Answers: %d", *n_answer);

    // create new memory block with enough space for only the possible answers
    *answer = (term *)malloc(sizeof(term) * (*n_answer));
    if (*answer == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    // copy the possible answers from terms block to answer block
    for (int i = 0; i < (*n_answer); i++)
    {
        (*answer)[i] = terms[first_ans + i];
    }

    // sort the new answer block by weight
    qsort(*answer, *n_answer, sizeof(term), compare_weight);
}