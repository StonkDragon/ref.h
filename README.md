# ref.h
ref.h is a header-only library that provides reference counting for C.

## Functionality
### void* ref_malloc(size_t size)
The `ref_malloc` function is used to allocate memory for a reference-counted variable.
The allocated memory is zero-initialized, and the reference count is set to 1.

If the requested size is 0, `ref_malloc` will return NULL.

Example usage:
```c
int* my_var = (int*) ref_malloc(sizeof(int));
```

### void* ref_calloc(size_t num, size_t size)
The `ref_calloc` function is used to allocate memory for a reference-counted variable,
similar to `ref_malloc`, but it allocates memory for an array of `num` elements, each of size `size`.
The allocated memory is zero-initialized, and the reference count is set to 1.

Example usage:
```c
int* my_array = (int*) ref_calloc(10, sizeof(int));
```

### void* ref_realloc(void* ptr, size_t new_size)
The `ref_realloc` function is used to resize a reference-counted allocation.
If the new size is larger than the current size, the additional memory is zero-initialized.

If the pointer `ptr` is NULL, `ref_realloc` behaves like `ref_malloc`.
If the new size is 0, `ref_realloc` will call `ref_release` on the pointer and return NULL.
If the pointer `ptr` is not a pointer returned by `ref_malloc`, `ref_calloc`, or `ref_realloc`, the behavior is the same as libc's `realloc`, which may lead to undefined behavior.

Example usage:
```c
int* my_var = (int*) ref_malloc(sizeof(int));
// Resize the allocation to hold 10 integers
my_var = (int*) ref_realloc(my_var, 10 * sizeof(int));
```

### autorelease attribute
The `autorelease` attribute is used to indicate that a reference-counted variable should be automatically released when it goes out of scope.
This is useful for managing the lifetime of reference-counted variables without having to manually call `ref_release`.

This attribute is only compatible with compilers supporting the `__attribute__((cleanup))` feature, such as GCC and Clang.

Example usage:
```c
void func() {
    int* autorelease my_var = (int*) ref_malloc(sizeof(int));
    // Do something with my_var
    // my_var will be automatically released when it goes out of scope
}
```

### typeof(ptr) ref_retain(typeof(ptr) ptr)
The `ref_retain` macro is used to increment the reference count of a reference-counted variable.
If the pointer `ptr` is NULL, `ref_retain` will return NULL.

Example usage:
```c
int* func() {
    int* autorelease my_var = (int*) ref_malloc(sizeof(int));
    // Do something with my_var
    return ref_retain(my_var); // Increment the reference count before returning
}
```

### void ref_release(void* ptr)
The `ref_release` function is used to decrement the reference count of a reference-counted variable.
If the reference count reaches 0, the memory is freed.

Example usage:
```c
int* my_var = (int*) ref_malloc(sizeof(int));
// Do something with my_var
ref_release(my_var); // Decrement the reference count and free memory if it reaches 0
```

### typeof(ptr) ref_assign(typeof(ptr)* variable, typeof(ptr) new_value)
The `ref_assign` macro is used to assign a new value to a reference-counted variable.
It automatically releases the old value, ensuring proper reference counting.

Example usage:
```c
int* my_var = (int*) ref_malloc(sizeof(int));
// Assign a new value to my_var, automatically releasing the old value
ref_assign(&my_var, (int*) ref_malloc(sizeof(int)));
```

### macro ref_autoreleasepool(...)
The `ref_autoreleasepool` macro is used to create an autorelease pool, which manages the lifetime of autorelease variables within its scope.
All autorelease variables created within the pool will be automatically released when the pool is destroyed.

Example usage:
```c
void func() {
    ref_autoreleasepool(
        int* autorelease my_var = (int*) ref_malloc(sizeof(int));
        // Do something with my_var
    ); // my_var will be automatically released when the pool is destroyed
}
```

Warning: This functionality is not thread-safe. Using autoreleasepools in a threaded environment is undefined behavior.

### macro autorelease_args(...)
The `autorelease_args` macro is used to automatically retain multiple reference-counted variables and release them when they go out of scope.

Example usage:
```c
void func(int* a, int* b) {
    autorelease_args(a, b); // retain a and b
    // Do something with a and b
    // a and b will be automatically released when they go out of scope
}
```

## Using ref.h
To use `ref.h`, copy it into your project and include it in your source files:
```c
#include "ref.h"
```

In one source file, define `REF_IMPLEMENTATION` before including `ref.h` to include the implementation:
```c
#define REF_IMPLEMENTATION
#include "ref.h"
```

## License
`ref.h` is released under the MIT License. See the LICENSE file for details.
