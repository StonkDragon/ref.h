/**
 * MIT License
 * 
 * Copyright (c) 2026 Paul von Essen
 * 
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 * 
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 * 
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
 * 
 */

#ifndef REF_H
#define REF_H

/**
 * DECLTYPE macro https://stackoverflow.com/questions/73848714/detect-if-a-c-compiler-supports-typeof-and-or-decltype
 */
#if defined(__cplusplus) && (__cpp_decltype >= 200707L || _MSC_VER >= 1600)
#define DECLTYPE(x) decltype(x)
#elif defined(__MCST__) || defined(__GNUC__) || defined(__clang__) || defined(__chibicc__)
#define DECLTYPE(x) __typeof__(x)
#else
#define DECLTYPE(x) void*
#endif

#if __has_attribute(cleanup)

#pragma region Retain Args

#define _ref_retain_args_actual(name) autorelease DECLTYPE(name) _DO_NOT_USE_THIS_VAR_IT_IS_ONLY_HERE_FOR_REFCOUNTING_PURPOSES_##name = ref_retain(name)
#define _ref_retain_args1(name) _ref_retain_args_actual(name);
#define _ref_retain_args2(name, ...) _ref_retain_args_actual(name); _ref_retain_args1(__VA_ARGS__);
#define _ref_retain_args3(name, ...) _ref_retain_args_actual(name); _ref_retain_args2(__VA_ARGS__);
#define _ref_retain_args4(name, ...) _ref_retain_args_actual(name); _ref_retain_args3(__VA_ARGS__);
#define _ref_retain_args5(name, ...) _ref_retain_args_actual(name); _ref_retain_args4(__VA_ARGS__);
#define _ref_retain_args6(name, ...) _ref_retain_args_actual(name); _ref_retain_args5(__VA_ARGS__);
#define _ref_retain_args7(name, ...) _ref_retain_args_actual(name); _ref_retain_args6(__VA_ARGS__);
#define _ref_retain_args8(name, ...) _ref_retain_args_actual(name); _ref_retain_args7(__VA_ARGS__);
#define _ref_retain_args9(name, ...) _ref_retain_args_actual(name); _ref_retain_args8(__VA_ARGS__);
#define _ref_retain_args10(name, ...) _ref_retain_args_actual(name); _ref_retain_args9(__VA_ARGS__);
#define _ref_retain_args11(name, ...) _ref_retain_args_actual(name); _ref_retain_args10(__VA_ARGS__);
#define _ref_retain_args12(name, ...) _ref_retain_args_actual(name); _ref_retain_args11(__VA_ARGS__);
#define _ref_retain_args13(name, ...) _ref_retain_args_actual(name); _ref_retain_args12(__VA_ARGS__);
#define _ref_retain_args14(name, ...) _ref_retain_args_actual(name); _ref_retain_args13(__VA_ARGS__);
#define _ref_retain_args15(name, ...) _ref_retain_args_actual(name); _ref_retain_args14(__VA_ARGS__);
#define _ref_retain_args16(name, ...) _ref_retain_args_actual(name); _ref_retain_args15(__VA_ARGS__);
#define _ref_retain_args17(name, ...) _ref_retain_args_actual(name); _ref_retain_args16(__VA_ARGS__);
#define _ref_retain_args18(name, ...) _ref_retain_args_actual(name); _ref_retain_args17(__VA_ARGS__);
#define _ref_retain_args19(name, ...) _ref_retain_args_actual(name); _ref_retain_args18(__VA_ARGS__);
#define _ref_retain_args20(name, ...) _ref_retain_args_actual(name); _ref_retain_args19(__VA_ARGS__);
#define _ref_retain_args21(name, ...) _ref_retain_args_actual(name); _ref_retain_args20(__VA_ARGS__);
#define _ref_retain_args22(name, ...) _ref_retain_args_actual(name); _ref_retain_args21(__VA_ARGS__);
#define _ref_retain_args23(name, ...) _ref_retain_args_actual(name); _ref_retain_args22(__VA_ARGS__);
#define _ref_retain_args24(name, ...) _ref_retain_args_actual(name); _ref_retain_args23(__VA_ARGS__);
#define _ref_retain_args25(name, ...) _ref_retain_args_actual(name); _ref_retain_args24(__VA_ARGS__);
#define _ref_retain_args26(name, ...) _ref_retain_args_actual(name); _ref_retain_args25(__VA_ARGS__);
#define _ref_retain_args27(name, ...) _ref_retain_args_actual(name); _ref_retain_args26(__VA_ARGS__);
#define _ref_retain_args28(name, ...) _ref_retain_args_actual(name); _ref_retain_args27(__VA_ARGS__);
#define _ref_retain_args29(name, ...) _ref_retain_args_actual(name); _ref_retain_args28(__VA_ARGS__);
#define _ref_retain_args30(name, ...) _ref_retain_args_actual(name); _ref_retain_args29(__VA_ARGS__);
#define _ref_retain_args31(name, ...) _ref_retain_args_actual(name); _ref_retain_args30(__VA_ARGS__);
#define _ref_retain_args32(name, ...) _ref_retain_args_actual(name); _ref_retain_args31(__VA_ARGS__);
#define _ref_retain_args33(name, ...) _ref_retain_args_actual(name); _ref_retain_args32(__VA_ARGS__);
#define _ref_retain_args34(name, ...) _ref_retain_args_actual(name); _ref_retain_args33(__VA_ARGS__);
#define _ref_retain_args35(name, ...) _ref_retain_args_actual(name); _ref_retain_args34(__VA_ARGS__);
#define _ref_retain_args36(name, ...) _ref_retain_args_actual(name); _ref_retain_args35(__VA_ARGS__);
#define _ref_retain_args37(name, ...) _ref_retain_args_actual(name); _ref_retain_args36(__VA_ARGS__);
#define _ref_retain_args38(name, ...) _ref_retain_args_actual(name); _ref_retain_args37(__VA_ARGS__);
#define _ref_retain_args39(name, ...) _ref_retain_args_actual(name); _ref_retain_args38(__VA_ARGS__);
#define _ref_retain_args40(name, ...) _ref_retain_args_actual(name); _ref_retain_args39(__VA_ARGS__);
#define _ref_retain_args41(name, ...) _ref_retain_args_actual(name); _ref_retain_args40(__VA_ARGS__);
#define _ref_retain_args42(name, ...) _ref_retain_args_actual(name); _ref_retain_args41(__VA_ARGS__);
#define _ref_retain_args43(name, ...) _ref_retain_args_actual(name); _ref_retain_args42(__VA_ARGS__);
#define _ref_retain_args44(name, ...) _ref_retain_args_actual(name); _ref_retain_args43(__VA_ARGS__);
#define _ref_retain_args45(name, ...) _ref_retain_args_actual(name); _ref_retain_args44(__VA_ARGS__);
#define _ref_retain_args46(name, ...) _ref_retain_args_actual(name); _ref_retain_args45(__VA_ARGS__);
#define _ref_retain_args47(name, ...) _ref_retain_args_actual(name); _ref_retain_args46(__VA_ARGS__);
#define _ref_retain_args48(name, ...) _ref_retain_args_actual(name); _ref_retain_args47(__VA_ARGS__);
#define _ref_retain_args49(name, ...) _ref_retain_args_actual(name); _ref_retain_args48(__VA_ARGS__);
#define _ref_retain_args50(name, ...) _ref_retain_args_actual(name); _ref_retain_args49(__VA_ARGS__);
#define _ref_retain_args51(name, ...) _ref_retain_args_actual(name); _ref_retain_args50(__VA_ARGS__);
#define _ref_retain_args52(name, ...) _ref_retain_args_actual(name); _ref_retain_args51(__VA_ARGS__);
#define _ref_retain_args53(name, ...) _ref_retain_args_actual(name); _ref_retain_args52(__VA_ARGS__);
#define _ref_retain_args54(name, ...) _ref_retain_args_actual(name); _ref_retain_args53(__VA_ARGS__);
#define _ref_retain_args55(name, ...) _ref_retain_args_actual(name); _ref_retain_args54(__VA_ARGS__);
#define _ref_retain_args56(name, ...) _ref_retain_args_actual(name); _ref_retain_args55(__VA_ARGS__);
#define _ref_retain_args57(name, ...) _ref_retain_args_actual(name); _ref_retain_args56(__VA_ARGS__);
#define _ref_retain_args58(name, ...) _ref_retain_args_actual(name); _ref_retain_args57(__VA_ARGS__);
#define _ref_retain_args59(name, ...) _ref_retain_args_actual(name); _ref_retain_args58(__VA_ARGS__);
#define _ref_retain_args60(name, ...) _ref_retain_args_actual(name); _ref_retain_args59(__VA_ARGS__);
#define _ref_retain_args61(name, ...) _ref_retain_args_actual(name); _ref_retain_args60(__VA_ARGS__);
#define _ref_retain_args62(name, ...) _ref_retain_args_actual(name); _ref_retain_args61(__VA_ARGS__);
#define _ref_retain_args63(name, ...) _ref_retain_args_actual(name); _ref_retain_args62(__VA_ARGS__);
#define _ref_retain_args64(name, ...) _ref_retain_args_actual(name); _ref_retain_args63(__VA_ARGS__);
#define _ref_retain_args_narg(...) _ref_retain_args_narg_(__VA_ARGS__, _ref_retain_args_rseq_n())
#define _ref_retain_args_narg_(...) _ref_retain_args_arg_n(__VA_ARGS__)
#define _ref_retain_args_arg_n(_1, _2, _3, _4, _5, _6, _7, _8, _9, _10, _11, _12, _13, _14, _15, _16, _17, _18, _19, _20, _21, _22, _23, _24, _25, _26, _27, _28, _29, _30, _31, _32, _33, _34, _35, _36, _37, _38, _39, _40, _41, _42, _43, _44, _45, _46, _47, _48, _49, _50, _51, _52, _53, _54, _55, _56, _57, _58, _59, _60, _61, _62, _63, _64, N, ...) N
#define _ref_retain_args_rseq_n() 64, 63, 62, 61, 60, 59, 58, 57, 56, 55, 54, 53, 52, 51, 50, 49, 48, 47, 46, 45, 44, 43, 42, 41, 40, 39, 38, 37, 36, 35, 34, 33, 32, 31, 30, 29, 28, 27, 26, 25, 24, 23, 22, 21, 20, 19, 18, 17, 16, 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1
#define _ref_retain_args_n_(N, ...) _ref_retain_args##N(__VA_ARGS__)
#define _ref_retain_args_n(N, ...) _ref_retain_args_n_(N, __VA_ARGS__)

#pragma endregion

/**
 * The `autorelease` attribute is used to automatically manage the reference count of a variable.
 * When a variable is declared with this attribute, it will be automatically released (decremented) when it goes out of scope, 
 * preventing memory leaks and dangling pointers.
 * `autorelease` is not required when inside an `autoreleasepool` block, as all variables declared within the block will be
 * automatically released when the block ends.
 * 
 * Example usage:
 * ```
 * int* ref autorelease = ref_malloc(sizeof(int));
 * ```
 * 
 * Returning a variable with the `autorelease` attribute from a function must be done by using `ref_retain` on the variable before
 * returning it, to ensure no dangling pointers are returned. The caller is then responsible for releasing the reference when it is no longer needed.
 * ```
 * int* func() {
 *     int* ref autorelease = ref_malloc(sizeof(int));
 *     return ref_retain(ref); // Retain before returning
 * }
 * ```
 */
#define autorelease __attribute__((cleanup(_ref_cleanup)))

/**
 * The `autorelease_args` macro is used to automatically retain the reference count of multiple variables passed as arguments.
 * It ensures that the reference count of each variable is incremented when the macro is called, and decremented when the
 * variables go out of scope.
 * 
 * This macro only exists, because cleanup attributes cannot be applied to function arguments,
 * so this macro is a workaround to ensure that the reference count of function arguments is properly managed.
 * 
 * @param ...args The variables to be autoreleased.
 * Example usage:
 * ```
 * void foo(int* a, int* b) {
 *     autorelease_args(a, b);
 *     // Use a and b safely, knowing they will be released when the function exits
 * }
 * ```
 */
#define autorelease_args(...) _ref_retain_args_n(_ref_retain_args_narg(__VA_ARGS__), __VA_ARGS__)
#else
#warning "The compiler does not support the cleanup attribute, so autorelease and autorelease_args will not work."
#endif

/**
 * The `ref_release` function is used to decrement the reference count of a variable.
 * If the reference count reaches zero, the memory associated with the variable is freed.
 * When using the `autorelease` attribute, this function is automatically called when the variable goes out of scope.
 * @param ref The reference-counted variable to be released.
 * Example usage:
 * ```
 * int* ref = ref_malloc(sizeof(int));
 * // Use ref...
 * ref_release(ref); // Manually release if not using autorelease
 * ```
 */
void ref_release(void* ref);

/**
 * The `ref_malloc` function is used to allocate memory for a reference-counted variable.
 * The allocated memory is zero-initialized, and the reference count is set to 1.
 * @param size The size of the memory to allocate.
 * @return A pointer to the allocated memory.
 * 
 * If the requested size is 0, the function returns NULL.
 * 
 * Example usage:
 * ```
 * int* ref = ref_malloc(sizeof(int));
 * ```
 */
void* ref_malloc(size_t size);

/**
 * The `ref_calloc` function is used to allocate memory for an array of reference-counted variables.
 * The allocated memory is zero-initialized, and the reference count for each element is set to 1.
 * @param size The size of each element in the array.
 * @param n_elements The number of elements in the array.
 * @return A pointer to the allocated memory for the array.
 * 
 * If the requested size is 0 or the number of elements is 0, the function returns NULL.
 * 
 * Example usage:
 * ```
 * int* ref_array = ref_calloc(5, sizeof(int));
 * ```
 */
void* ref_calloc(size_t size, size_t n_elements);

/**
 * The `ref_realloc` function is used to resize a previously allocated reference-counted variable.
 * It changes the size of the memory block pointed to by `ptr` to `new_size` bytes.
 * If the new size is larger, the additional memory is zero-initialized. If the new size is smaller, the memory is truncated.
 * @param ptr The pointer to the memory block to be resized.
 * @param new_size The new size of the memory block.
 * @return A pointer to the resized memory block.
 * 
 * If `ptr` is NULL, the function behaves like `ref_malloc`.
 * If `new_size` is 0, the function behaves like `ref_release` and returns NULL.
 * If `ptr` was not allocated by `ref_malloc`, the function behaves like standard `realloc`.
 * 
 * Example usage:
 * ```
 * int* ref = ref_malloc(sizeof(int) * 5);
 * ref = ref_realloc(ref, sizeof(int) * 10); // Resize to hold 10 integers
 * ```
 */
void* ref_realloc(void* ptr, size_t new_size);

/**
 * The `ref_retain` function is used to increment the reference count of a variable.
 * It ensures that the variable remains valid and is not freed while it is still in use.
 * @param ref The reference-counted variable to be retained.
 * @return The same pointer passed in, for convenience.
 * Example usage:
 * ```
 * int* ref = ref_malloc(sizeof(int));
 * ref_retain(ref); // Increment the reference count
 * ```
 */
#define ref_retain(ref) ((DECLTYPE(ref)) _ref_retain((ref)))

/**
 * The `ref_assign` macro is used to assign a new value to a reference-counted variable while properly managing the reference counts.
 * It releases the old value (decrementing its reference count) but does `not` retain the new value.
 * This macro should always be used when assigning a new value to a reference-counted variable to prevent memory leaks and dangling pointers.
 * @param variablePtr A pointer to the reference-counted variable being assigned to.
 * @param value The new value to assign to the variable.
 * Example usage:
 * ```
 * int* ref a = ref_malloc(sizeof(int));
 * int* ref b = ref_malloc(sizeof(int));
 * ref_assign(&a, b); // Assign b to a, releasing the old value of a
 * ```
 */
#define ref_assign(variablePtr, value) ((DECLTYPE((value))) _ref_assign((variablePtr), (value)))

/**
 * The `autoreleasepool` macro is used to create a scope in which reference-counted variables are automatically released when they go out of scope.
 * This is useful for managing memory in a more structured way, especially in functions that create many temporary reference-counted variables.
 * Example usage:
 * ```
 * autoreleasepool(
 *    for (int i = 0; i < 100; ++i) {
 *        int* ref temp = ref_malloc(sizeof(int));
 *        *temp = i;
 *        // Use temp...
 *    }
 *    // All temp variables are automatically released here when the scope ends
 * );
 * ```
 */
#define ref_autoreleasepool(...) do { _ref_autoreleasepool_start(); __VA_ARGS__; _ref_autoreleasepool_end(); } while (0)

void _ref_autoreleasepool_start(void);
void _ref_autoreleasepool_end(void);
void* _ref_retain(void* ref);
void _ref_cleanup(void* ref);

static inline void* _ref_assign(void* variable, void* value) {
    void* old_value = *(void**) variable;
    ref_release(old_value); // ref_release will handle NULL values gracefully
    *(void**) variable = value;
    return value;
}

#ifdef REF_IMPLEMENTATION

#if defined(DEBUG)
#define REF_DEBUG 1
#endif

#include <stdatomic.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#ifdef _WIN32
#include <windows.h>
#else
// for sched_yield, which is used in the spinlock implementation
#define _GNU_SOURCE
#include <sched.h>
#include <pthread.h>
#endif

#define REF_ASSERT(condition, message)                                         \
  do {                                                                         \
    if (!(condition)) {                                                        \
      fprintf(stderr, "Assertion failed: %s\n", message);                      \
      abort();                                                                 \
    }                                                                          \
  } while (0)

#ifdef REF_DEBUG
#define REF_DEBUG_PRINT(...)                                                   \
  do {                                                                         \
    fprintf(stderr, __VA_ARGS__);                                              \
  } while (0)
#else
#define REF_DEBUG_PRINT(...) do { } while (0)
#endif

struct _refdata {
    atomic_int_fast64_t refcount;
    size_t size;
};

struct _ref_ll {
    struct _ref_ll* next;
    struct _ref_ll* prev;
    void* ref;
};

struct _ref_autoreleasepool {
    struct _ref_autoreleasepool* last;
    struct _ref_ll* head;
};

#ifdef _WIN32
// Windows lock implementation using CRITICAL_SECTION
static CRITICAL_SECTION _ref_list_lock_cs;
static bool _ref_list_lock_init = false;
static void _ref_list_lock(void) {
    if (!_ref_list_lock_init) {
        InitializeCriticalSection(&_ref_list_lock_cs);
        _ref_list_lock_init = true;
    }
    EnterCriticalSection(&_ref_list_lock_cs);
}
static void _ref_list_unlock(void) {
    LeaveCriticalSection(&_ref_list_lock_cs);
}
#else
// POSIX lock implementation using atomic_flag
static pthread_mutex_t _ref_list_lock_mutex = PTHREAD_MUTEX_INITIALIZER;
static bool _ref_list_lock_init = false;
static void _ref_list_lock(void) {
    if (!_ref_list_lock_init) {
        int ret = pthread_mutex_init(&_ref_list_lock_mutex, NULL);
        if (ret != 0) {
            fprintf(stderr, "Error initializing mutex: %d\n", ret);
            abort();
        }
        _ref_list_lock_init = true;
    }
    int ret = pthread_mutex_lock(&_ref_list_lock_mutex);
    if (ret == EDEADLK) {
        fprintf(stderr, "Error: Deadlock detected while locking mutex\n");
        abort();
    } else if (ret == EINVAL) {
        fprintf(stderr, "Error: Invalid mutex while locking mutex\n");
        abort();
    } else if (ret != 0) {
        fprintf(stderr, "Error locking mutex: %d\n", ret);
        abort();
    }
}
static void _ref_list_unlock(void) {
    int ret = pthread_mutex_unlock(&_ref_list_lock_mutex);
    if (ret == EPERM) {
        fprintf(stderr, "Error: Current thread does not own the mutex while unlocking\n");
        abort();
    } else if (ret == EINVAL) {
        fprintf(stderr, "Error: Invalid mutex while unlocking mutex\n");
        abort();
    } else if (ret != 0) {
        fprintf(stderr, "Error unlocking mutex: %d\n", ret);
        abort();
    }
}
#endif

static struct _ref_ll* _ref_list_head = NULL;
static struct _ref_ll* _ref_list_tail = NULL;
static atomic_bool _ref_list_lock_value = false;

static struct _ref_autoreleasepool* _ref_current_pool = NULL;

void _ref_autoreleasepool_start(void) {
    struct _ref_autoreleasepool* pool = (struct _ref_autoreleasepool*) malloc(sizeof(struct _ref_autoreleasepool));
    pool->head = _ref_list_head;
    pool->last = _ref_current_pool;
    _ref_current_pool = pool;
    REF_DEBUG_PRINT("Started new autorelease pool %p\n", (void*) pool);
}

void _ref_autoreleasepool_end(void) {
    if (_ref_current_pool == NULL) {
        fprintf(stderr, "Error: No autorelease pool to end\n");
        abort();
    }
    REF_DEBUG_PRINT("Ending autorelease pool %p, releasing references\n", (void*) _ref_current_pool);

    struct _ref_ll* current = _ref_list_tail;
    while (current != NULL && current != _ref_current_pool->head) {
        struct _ref_ll* prev = current->prev;
        ref_release(current->ref);
        current = prev;
    }
    REF_DEBUG_PRINT("Finished releasing references in pool %p\n", (void*) _ref_current_pool);

    struct _ref_autoreleasepool* temp_pool = _ref_current_pool;
    _ref_current_pool = _ref_current_pool->last;
    free(temp_pool);
}

static bool _ref_is_valid(void* ref) {
    _ref_list_lock();
    struct _ref_ll* current = _ref_list_head;
    while (current != NULL) {
        if (current->ref == ref) {
            _ref_list_unlock();
            return true;
        }
        current = current->next;
    }
    _ref_list_unlock();
    return false;
}

static void _ref_add_to_list(void* ref) {
    _ref_list_lock();
    struct _ref_ll* new_node = (struct _ref_ll*) malloc(sizeof(struct _ref_ll));
    new_node->ref = ref;
    new_node->next = NULL;
    new_node->prev = _ref_list_tail;
    if (_ref_list_tail) {
        _ref_list_tail->next = new_node;
    } else {
        _ref_list_head = new_node;
    }
    _ref_list_tail = new_node;
    REF_DEBUG_PRINT("Added ref %p to list, new list head: %p, tail: %p\n", ref, (void*) _ref_list_head, (void*) _ref_list_tail);
    _ref_list_unlock();
}

static void _ref_remove_from_list(void* ref) {
    _ref_list_lock();
    struct _ref_ll* current = _ref_list_head;
    struct _ref_ll* prev = NULL;
    while (current != NULL) {
        if (current->ref == ref) {
            if (prev) {
                prev->next = current->next;
            } else {
                _ref_list_head = current->next;
            }
            if (current->next) {
                current->next->prev = prev;
            } else {
                _ref_list_tail = prev;
            }
            free(current);
            _ref_list_unlock();
            REF_DEBUG_PRINT("Removed ref %p from list, new list head: %p, tail: %p\n", ref, (void*) _ref_list_head, (void*) _ref_list_tail);
            return;
        }
        prev = current;
        current = current->next;
    }
    _ref_list_unlock();
    fprintf(stderr, "Error: Attempting to remove a reference %p that is not in the list\n", ref);
    abort(); // Abort the program if the reference is not found in the list
}

void* _ref_retain(void* ref) {
    if (!_ref_is_valid(ref)) {
        return ref; // If the reference was not allocated by ref_malloc, just return it as is (it's probably foreign memory or NULL)
    }
    struct _refdata* refdata = (struct _refdata*) ref - 1;
    if (refdata && refdata->refcount) {
        atomic_fetch_add(&refdata->refcount, 1);
        REF_DEBUG_PRINT("Retained ref %p, new refcount: %ld\n", ref, atomic_load(&refdata->refcount));
    }
    return ref;
}

void ref_release(void* ref) {
    if (!_ref_is_valid(ref)) {
        return; // If the reference was not allocated by ref_malloc, do nothing (it's probably foreign memory or NULL)
    }
    struct _refdata* refdata = (struct _refdata*) ref - 1;
    if (refdata && refdata->refcount) {
        if (atomic_fetch_sub(&refdata->refcount, 1) == 1) {
            _ref_remove_from_list(ref); // Remove the reference from the list of valid references
            REF_DEBUG_PRINT("Releasing ref %p, new refcount: %ld\n", ref, atomic_load(&refdata->refcount));
            memset(refdata, 0, sizeof(struct _refdata)); // Clear the struct to avoid dangling pointers
            free(refdata); // Free the memory for the refcounted variable
        }
    }
}

void* ref_malloc(size_t size) {
    if (size == 0) {
        return NULL; // If the requested size is 0, return NULL
    }

    struct _refdata* refdata = (struct _refdata*) calloc(1, sizeof(struct _refdata) + size);
    REF_ASSERT(refdata, "Memory allocation failed in ref_calloc");
    memset(refdata, 0, sizeof(struct _refdata) + size); // Zero-initialize the allocated memory
    atomic_init(&refdata->refcount, 1);
    refdata->size = size;
    
    void* ptr = (refdata + 1);
    _ref_add_to_list(ptr); // Add the new reference to the list of valid references
    REF_DEBUG_PRINT("Created new ref %p with size %zu and count: %ld\n", ptr, size, atomic_load(&refdata->refcount));
    return ptr;
}

void* ref_calloc(size_t size, size_t n_elements) {
    return ref_malloc(size * n_elements);
}

void* ref_realloc(void* ptr, size_t new_size) {
    if (!ptr) {
        return ref_calloc(1, new_size);
    }
    if (new_size == 0) {
        REF_DEBUG_PRINT("Realloc called with new_size 0, releasing ref %p\n", ptr);
        ref_release(ptr);
        return NULL;
    }
    if (!_ref_is_valid(ptr)) {
        // If the pointer was not allocated by ref_malloc, just use standard realloc
        void* new_ptr = realloc(ptr, new_size);
        REF_ASSERT(new_ptr, "Memory reallocation failed in ref_realloc");
        return new_ptr;
    }
    struct _refdata* old_refdata = (struct _refdata*) ptr - 1;
    size_t old_size = old_refdata->size;
    _ref_remove_from_list(ptr); // Remove the old reference from the list of valid references
    void* new_ptr = realloc(old_refdata, sizeof(struct _refdata) + new_size);
    REF_ASSERT(new_ptr, "Memory reallocation failed in ref_realloc");
    if (new_size > old_size) {
        memset((char*)new_ptr + sizeof(struct _refdata) + old_size, 0, new_size - old_size); // Zero-initialize the new memory if the size increased
    }
    struct _refdata* new_refdata = (struct _refdata*) new_ptr;
    atomic_init(&new_refdata->refcount, 1); // Reset the refcount to 1 for the new allocation
    new_refdata->size = new_size;
    void* new_ref = new_refdata + 1;
    _ref_add_to_list(new_ref); // Add the new reference to the list of valid references
    REF_DEBUG_PRINT("Reallocated ref %p to new size %zu\n", new_ref, new_size);
    return new_ref;
}

void _ref_cleanup(void* ref) {
    if (ref) {
        void** ref_ptr = (void**) ref;
        if (!_ref_is_valid(*ref_ptr)) {
            REF_DEBUG_PRINT("Cleanup called on a reference %p that is not valid, skipping release\n", *ref_ptr);
            return; // If the reference was not allocated by ref_malloc, do nothing
        }
        REF_DEBUG_PRINT("Cleanup called for ref %p, releasing it\n", *ref_ptr);
        ref_release(*ref_ptr);
        *ref_ptr = NULL; // Avoid dangling pointer
    }
}

#endif

#endif
