#include <stdio.h>

#define REF_IMPLEMENTATION
#include "ref.h"

int* add_ref(const int* const a, const int* const b) {
    int* autorelease ret = ref_malloc(sizeof(int));
    *ret = *a + *b;
    return ref_retain(ret);
}

int* get_some_value(void) {
    int* autorelease ref = ref_malloc(sizeof(int));
    *ref = 42;
    return ref_retain(ref);
}

int main(void) {
    autoreleasepool(
        int* autorelease test = ref_malloc(sizeof(int));
        *test = 100;
        printf("Value of test: %d\n", *test);
    );

    int* autorelease a = ref_malloc(sizeof(int));
    *a = 10;
    int* autorelease b = ref_malloc(sizeof(int));
    *b = 20;

    ref_assign(&a, ref_retain(b)); // Assign b to a, releasing the old value of a

    printf("Value of a: %d\n", *a); // Should print 20

    int* autorelease test = get_some_value();
    printf("Value from get_some_value: %d\n", *test); // Should print 42

    int* ref autorelease = get_some_value();
    printf("Value: %d\n", *ref);

    int* a2 autorelease = ref_malloc(sizeof(int));
    int* b2 autorelease = ref_malloc(sizeof(int));
    int* sum autorelease = add_ref(a2, b2);
    printf("Sum: %d\n", *sum);

    int* arr autorelease = ref_calloc(5, sizeof(int));
    for (int i = 0; i < 5; ++i) {
        arr[i] = i * 10;
    }
    printf("Array values: ");
    for (int i = 0; i < 5; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    ref_assign(&arr, ref_realloc(arr, 10 * sizeof(int)));

    for (int i = 5; i < 10; ++i) {
        arr[i] = i * 10;
    }
    printf("Resized array values: ");
    for (int i = 0; i < 10; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
