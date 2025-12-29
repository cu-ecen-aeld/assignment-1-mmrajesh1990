#include "unity.h"
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "../../examples/autotest-validate/autotest-validate.h"
#include "../../assignment-autotest/test/assignment1/username-from-conf-file.h"

/**
 * This function should:
 * 1) Call my_username() to get the hard coded username.
 * 2) Call malloc_username_from_conf_file() to read username from conf/username.txt.
 * 3) Compare both using Unity assertion.
 */
void test_validate_my_username()
{
    const char *hardcoded_username = my_username();
    char *file_username = malloc_username_from_conf_file();

    TEST_ASSERT_NOT_NULL_MESSAGE(file_username, "Username read from conf file is NULL");
    TEST_ASSERT_EQUAL_STRING_MESSAGE(
        hardcoded_username,
        file_username,
        "Username in autotest-validate.c does not match conf/username.txt"
    );

    free(file_username);
}

