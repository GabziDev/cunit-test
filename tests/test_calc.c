#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../include/calc.h"

void test_add(void) {
    CU_ASSERT_EQUAL(add(2, 3), 5);
    CU_ASSERT_EQUAL(add(-1, 1), 0);
    CU_ASSERT_EQUAL(add(-5, -10), -15);
}

void test_sub(void) {
    CU_ASSERT_EQUAL(sub(10, 4), 6);
    CU_ASSERT_EQUAL(sub(5, -3), 8);
    CU_ASSERT_EQUAL(sub(1, 20), -19);
}

int main(void) {
    CU_pSuite pSuite = NULL;

    if (CU_initialize_registry() != CUE_SUCCESS)
        return CU_get_error();

    pSuite = CU_add_suite("Test Calc", 0, 0);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (CU_add_test(pSuite, "test_add", test_add) == NULL ||
        CU_add_test(pSuite, "test_sub", test_sub) == NULL)
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();

    unsigned int failures = CU_get_number_of_failures();
    CU_cleanup_registry();

    return failures;
}