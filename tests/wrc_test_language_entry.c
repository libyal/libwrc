/*
 * Library language_entry type test program
 *
 * Copyright (C) 2011-2026, Joachim Metz <joachim.metz@gmail.com>
 *
 * Refer to AUTHORS for acknowledgements.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <common.h>
#include <file_stream.h>
#include <memory.h>
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "wrc_test_libcerror.h"
#include "wrc_test_libwrc.h"
#include "wrc_test_macros.h"
#include "wrc_test_memory.h"
#include "wrc_test_unused.h"

#include "../libwrc/libwrc_language_entry.h"

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )

/* Frees a test value
 * Returns 1 if successful or -1 on error
 */
static int wrc_test_language_entry_value_free(
            intptr_t **value,
            libcerror_error_t **error WRC_TEST_ATTRIBUTE_UNUSED )
{
	WRC_TEST_UNREFERENCED_PARAMETER( error )

	if( value == NULL )
	{
		return( -1 );
	}
	if( *value != NULL )
	{
		memory_free(
		 *value );

		*value = NULL;
	}
	return( 1 );
}

/* Tests the libwrc_language_entry_initialize function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_entry_initialize(
     void )
{
	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = NULL;
	int result                              = 0;

#if defined( HAVE_WRC_TEST_MEMORY )
	int number_of_malloc_fail_tests         = 3;
	int number_of_memset_fail_tests         = 3;
	int test_number                         = 0;
#endif

	/* Test regular cases
	 */
	result = libwrc_language_entry_initialize(
	          &language_entry,
	          0x0409UL,
	          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_entry_value_free,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "language_entry",
	 language_entry );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libwrc_language_entry_free(
	          &language_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "language_entry",
	 language_entry );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_language_entry_initialize(
	          NULL,
	          0x0409UL,
	          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_entry_value_free,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libwrc_language_entry_initialize(
	          &language_entry,
	          0x0409UL,
	          NULL,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	language_entry = (libwrc_language_entry_t *) 0x12345678UL;

	result = libwrc_language_entry_initialize(
	          &language_entry,
	          0x0409UL,
	          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_entry_value_free,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	language_entry = NULL;

#if defined( HAVE_WRC_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libwrc_language_entry_initialize with malloc failing
		 */
		wrc_test_malloc_attempts_before_fail = test_number;

		result = libwrc_language_entry_initialize(
		          &language_entry,
		          0x0409UL,
		          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_entry_value_free,
		          &error );

		if( wrc_test_malloc_attempts_before_fail != -1 )
		{
			wrc_test_malloc_attempts_before_fail = -1;

			if( language_entry != NULL )
			{
				libwrc_language_entry_free(
				 &language_entry,
				 NULL );
			}
		}
		else
		{
			WRC_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			WRC_TEST_ASSERT_IS_NULL(
			 "language_entry",
			 language_entry );

			WRC_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
	for( test_number = 0;
	     test_number < number_of_memset_fail_tests;
	     test_number++ )
	{
		/* Test libwrc_language_entry_initialize with memset failing
		 */
		wrc_test_memset_attempts_before_fail = test_number;

		result = libwrc_language_entry_initialize(
		          &language_entry,
		          0x0409UL,
		          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_entry_value_free,
		          &error );

		if( wrc_test_memset_attempts_before_fail != -1 )
		{
			wrc_test_memset_attempts_before_fail = -1;

			if( language_entry != NULL )
			{
				libwrc_language_entry_free(
				 &language_entry,
				 NULL );
			}
		}
		else
		{
			WRC_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			WRC_TEST_ASSERT_IS_NULL(
			 "language_entry",
			 language_entry );

			WRC_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( HAVE_WRC_TEST_MEMORY ) */

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( language_entry != NULL )
	{
		libwrc_language_entry_free(
		 &language_entry,
		 NULL );
	}
	return( 0 );
}

/* Tests the libwrc_language_entry_free function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_entry_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libwrc_language_entry_free(
	          NULL,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libwrc_language_entry_get_number_of_values function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_entry_get_number_of_values(
     libwrc_language_entry_t *language_entry )
{
	libcerror_error_t *error       = NULL;
	int number_of_values           = 0;
	int number_of_values_is_set    = 0;
	int result                     = 0;

	/* Test regular cases
	 */
	result = libwrc_language_entry_get_number_of_values(
	          language_entry,
	          &number_of_values,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "number_of_values",
	 number_of_values,
	 0 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	number_of_values_is_set = result;

	/* Test error cases
	 */
	result = libwrc_language_entry_get_number_of_values(
	          NULL,
	          &number_of_values,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	if( number_of_values_is_set != 0 )
	{
		result = libwrc_language_entry_get_number_of_values(
		          language_entry,
		          NULL,
		          &error );

		WRC_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 -1 );

		WRC_TEST_ASSERT_IS_NOT_NULL(
		 "error",
		 error );

		libcerror_error_free(
		 &error );
	}
	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libwrc_language_entry_append_value function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_entry_append_value(
     libwrc_language_entry_t *language_entry )
{
	libcerror_error_t *error = NULL;
	intptr_t *language_value = NULL;
	int value_index          = -1;
	int result               = 0;

	/* Initialize test
	 */
	language_value = (intptr_t *) memory_allocate(
	                               sizeof( intptr_t ) );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "language_value",
	 language_value );

	if( memory_set(
	     language_value,
	     0,
	     sizeof( intptr_t ) ) == NULL )
	{
		goto on_error;
	}
	/* Test regular cases
	 */
	result = libwrc_language_entry_append_value(
	          language_entry,
	          &value_index,
	          language_value,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "value_index",
	 value_index,
	 0 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	language_value = NULL;

	/* Initialize test
	 */
	language_value = (intptr_t *) memory_allocate(
	                               sizeof( intptr_t ) );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "language_value",
	 language_value );

	if( memory_set(
	     language_value,
	     0,
	     sizeof( intptr_t ) ) == NULL )
	{
		goto on_error;
	}
	/* Test error cases
	 */
	result = libwrc_language_entry_append_value(
	          NULL,
	          &value_index,
	          language_value,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libwrc_language_entry_append_value(
	          language_entry,
	          NULL,
	          (intptr_t *) language_value,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	memory_free(
	 language_value );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( language_value != NULL )
	{
		memory_free(
		 language_value );
	}
	return( 0 );
}

/* Tests the libwrc_language_entry_get_value_by_index function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_entry_get_value_by_index(
     libwrc_language_entry_t *language_entry )
{
	libcerror_error_t *error = NULL;
	intptr_t *value          = NULL;
	int result               = 0;

	/* Test regular cases
	 */
	result = libwrc_language_entry_get_value_by_index(
	          language_entry,
	          0,
	          &value,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_language_entry_get_value_by_index(
	          NULL,
	          0,
	          &value,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libwrc_language_entry_get_value_by_index(
	          language_entry,
	          -1,
	          &value,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libwrc_language_entry_get_value_by_index(
	          language_entry,
	          0,
	          NULL,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

/* The main program
 */
#if defined( HAVE_WIDE_SYSTEM_CHARACTER )
int wmain(
     int argc WRC_TEST_ATTRIBUTE_UNUSED,
     wchar_t * const argv[] WRC_TEST_ATTRIBUTE_UNUSED )
#else
int main(
     int argc WRC_TEST_ATTRIBUTE_UNUSED,
     char * const argv[] WRC_TEST_ATTRIBUTE_UNUSED )
#endif
{
	WRC_TEST_UNREFERENCED_PARAMETER( argc )
	WRC_TEST_UNREFERENCED_PARAMETER( argv )

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )

	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = NULL;
	int result                              = 0;

	WRC_TEST_RUN(
	 "libwrc_language_entry_initialize",
	 wrc_test_language_entry_initialize );

	WRC_TEST_RUN(
	 "libwrc_language_entry_free",
	 wrc_test_language_entry_free );

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )
#if !defined( __BORLANDC__ ) || ( __BORLANDC__ >= 0x0560 )

	/* Initialize test
	 */
	result = libwrc_language_entry_initialize(
	          &language_entry,
	          0x0409UL,
	          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_entry_value_free,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "language_entry",
	 language_entry );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_language_entry_get_number_of_values",
	 wrc_test_language_entry_get_number_of_values,
	 language_entry );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_language_entry_append_value",
	 wrc_test_language_entry_append_value,
	 language_entry );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_language_entry_get_value_by_index",
	 wrc_test_language_entry_get_value_by_index,
	 language_entry );

	/* Clean up
	 */
	result = libwrc_language_entry_free(
	          &language_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "language_entry",
	 language_entry );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* !defined( __BORLANDC__ ) || ( __BORLANDC__ >= 0x0560 ) */
#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

	return( EXIT_SUCCESS );

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( language_entry != NULL )
	{
		/* The language entry frees the appended values
		 */
		libwrc_language_entry_free(
		 &language_entry,
		 NULL );
	}
	return( EXIT_FAILURE );

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */
}
