#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../include/utils.h"

void test_factorial(void) {
    CU_ASSERT_EQUAL(factorial(0), 1);
    CU_ASSERT_EQUAL(factorial(5), 120);
    CU_ASSERT_EQUAL(factorial(-1), -1);
}

int main(void) {
    CU_pSuite pSuite = NULL;

    if (CU_initialize_registry() != CUE_SUCCESS)
        return CU_get_error();

    pSuite = CU_add_suite("Test Utils", 0, 0);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (CU_add_test(pSuite, "test_factorial", test_factorial) == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();

    unsigned int failures = CU_get_number_of_failures();
    CU_cleanup_registry();

    return failures;
}