enable_testing()

find_path(CUNIT_INCLUDE_DIR CUnit/CUnit.h)
find_library(CUNIT_LIBRARY NAMES cunit)

set(SRC_FILES
        ${CMAKE_SOURCE_DIR}/src/calc.c
        ${CMAKE_SOURCE_DIR}/src/utils.c
)

set(TEST_SOURCES
        test_calc
        test_utils
)

foreach(TEST_SOURCE ${TEST_SOURCES})
    add_executable(${TEST_SOURCE} ${CMAKE_CURRENT_SOURCE_DIR}/${TEST_SOURCE}.c ${SRC_FILES})

    target_include_directories(${TEST_SOURCE} PRIVATE
            ${CUNIT_INCLUDE_DIR}
            ${CMAKE_SOURCE_DIR}/include
    )

    target_link_libraries(${TEST_SOURCE} PRIVATE ${CUNIT_LIBRARY})

    add_test(NAME ${TEST_SOURCE} COMMAND ${TEST_SOURCE})
endforeach()