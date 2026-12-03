#include "unity.h"
#include "calgo/linear_search.h"
#include "calgo/status.h"
#include "unity_internals.h"

static int compar_int(const void *a, const void *b) {
    int val_a = *(const int *)a;
    int val_b = *(const int *)b;
    return (val_a > val_b) - (val_a < val_b);
}

void setUp(void) {
    // set stuff up here
}

void tearDown(void) {
    // clean stuff up here
}

void test_null_base(void){
    calgo_status status = linear_search(NULL, sizeof(char), 0, NULL, compar_int);
    TEST_ASSERT_EQUAL_INT32(CALGO_ERR_NULL_PTR, status);
}

int main(void){
    UNITY_BEGIN();
    RUN_TEST(test_null_base);
    return UNITY_END();
}