/*
 * Library language_table type test program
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

#include "../libwrc/libwrc_language_table.h"

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )

/* Frees a test value
 * Returns 1 if successful or -1 on error
 */
static int wrc_test_language_table_value_free(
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

/* Tests the libwrc_language_table_initialize function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_table_initialize(
     void )
{
	libcerror_error_t *error                = NULL;
	libwrc_language_table_t *language_table = NULL;
	int result                              = 0;

#if defined( HAVE_WRC_TEST_MEMORY )
	int number_of_malloc_fail_tests         = 1;
	int number_of_memset_fail_tests         = 1;
	int test_number                         = 0;
#endif

	/* Test regular cases
	 */
	result = libwrc_language_table_initialize(
	          &language_table,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "language_table",
	 language_table );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libwrc_language_table_free(
	          &language_table,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "language_table",
	 language_table );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_language_table_initialize(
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

	language_table = (libwrc_language_table_t *) 0x12345678UL;

	result = libwrc_language_table_initialize(
	          &language_table,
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

	language_table = NULL;

#if defined( HAVE_WRC_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libwrc_language_table_initialize with malloc failing
		 */
		wrc_test_malloc_attempts_before_fail = test_number;

		result = libwrc_language_table_initialize(
		          &language_table,
		          &error );

		if( wrc_test_malloc_attempts_before_fail != -1 )
		{
			wrc_test_malloc_attempts_before_fail = -1;

			if( language_table != NULL )
			{
				libwrc_language_table_free(
				 &language_table,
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
			 "language_table",
			 language_table );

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
		/* Test libwrc_language_table_initialize with memset failing
		 */
		wrc_test_memset_attempts_before_fail = test_number;

		result = libwrc_language_table_initialize(
		          &language_table,
		          &error );

		if( wrc_test_memset_attempts_before_fail != -1 )
		{
			wrc_test_memset_attempts_before_fail = -1;

			if( language_table != NULL )
			{
				libwrc_language_table_free(
				 &language_table,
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
			 "language_table",
			 language_table );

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
	if( language_table != NULL )
	{
		libwrc_language_table_free(
		 &language_table,
		 NULL );
	}
	return( 0 );
}

/* Tests the libwrc_language_table_free function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_table_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libwrc_language_table_free(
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

/* Tests the libwrc_language_table_get_number_of_entries function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_table_get_number_of_entries(
     void )
{
	libcerror_error_t *error                = NULL;
	libwrc_language_table_t *language_table = NULL;
	int number_of_entries                   = 0;
	int number_of_entries_is_set            = 0;
	int result                              = 0;

	/* Initialize test
	 */
	result = libwrc_language_table_initialize(
	          &language_table,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "language_table",
	 language_table );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libwrc_language_table_get_number_of_entries(
	          language_table,
	          &number_of_entries,
	          &error );

	WRC_TEST_ASSERT_NOT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	number_of_entries_is_set = result;

	/* Test error cases
	 */
	result = libwrc_language_table_get_number_of_entries(
	          NULL,
	          &number_of_entries,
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

	if( number_of_entries_is_set != 0 )
	{
		result = libwrc_language_table_get_number_of_entries(
		          language_table,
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
	/* Clean up
	 */
	result = libwrc_language_table_free(
	          &language_table,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "language_table",
	 language_table );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( language_table != NULL )
	{
		libwrc_language_table_free(
		 &language_table,
		 NULL );
	}
	return( 0 );
}

/* Tests the libwrc_language_table_get_identifier function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_table_get_identifier(
     libwrc_language_table_t *language_table )
{
	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = NULL;
	uint32_t language_identifier            = 0;
	int entry_index                         = -1;
	int result                              = 0;

	/* Test regular cases
	 */
	result = libwrc_language_entry_initialize(
	          &language_entry,
	          0x0409UL,
	          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_table_value_free,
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

	result = libwrc_language_table_append_entry(
	          language_table,
	          &entry_index,
	          language_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "entry_index",
	 entry_index,
	 0 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	language_entry = NULL;

	result = libwrc_language_table_get_identifier(
	          language_table,
	          0,
	          &language_identifier,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_UINT32(
	 "language_identifier",
	 language_identifier,
	 (uint32_t) 0x0409UL );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_language_table_get_identifier(
	          NULL,
	          0,
	          &language_identifier,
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

	result = libwrc_language_table_get_identifier(
	          language_table,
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

	result = libwrc_language_table_get_identifier(
	          language_table,
	          -1,
	          &language_identifier,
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
	if( language_entry != NULL )
	{
		libwrc_language_entry_free(
		 &language_entry,
		 NULL );
	}
	return( 0 );
}

/* Tests the libwrc_language_table_get_entry_by_identifier function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_table_get_entry_by_identifier(
     libwrc_language_table_t *language_table )
{
	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = NULL;
	int entry_index                         = -1;
	int result                              = 0;

	/* Initialize test
	 */
	result = libwrc_language_entry_initialize(
	          &language_entry,
	          0x0409UL,
	          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_table_value_free,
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

	result = libwrc_language_table_append_entry(
	          language_table,
	          &entry_index,
	          language_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "entry_index",
	 entry_index,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	language_entry = NULL;

	/* Test regular cases
	 */
	result = libwrc_language_table_get_entry_by_identifier(
	          language_table,
	          0x0409UL,
	          &language_entry,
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

	language_entry = NULL;

	result = libwrc_language_table_get_entry_by_identifier(
	          language_table,
	          0x0408UL,
	          &language_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	WRC_TEST_ASSERT_IS_NULL(
	 "language_entry",
	 language_entry );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_language_table_get_entry_by_identifier(
	          NULL,
	          0x0409UL,
	          &language_entry,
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

	result = libwrc_language_table_get_entry_by_identifier(
	          language_table,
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

/* Tests the libwrc_language_table_append_entry function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_table_append_entry(
     libwrc_language_table_t *language_table )
{
	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = NULL;
	int number_of_entries                   = 0;
	int entry_index                         = -1;
	int result                              = 0;

	/* Test regular cases
	 */
	result = libwrc_language_entry_initialize(
	          &language_entry,
	          0x0409UL,
	          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_table_value_free,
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

	result = libwrc_language_table_append_entry(
	          language_table,
	          &entry_index,
	          language_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "entry_index",
	 entry_index,
	 2 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	language_entry = NULL;

	result = libwrc_language_entry_initialize(
	          &language_entry,
	          0x040CUL,
	          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_table_value_free,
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

	result = libwrc_language_table_append_entry(
	          language_table,
	          &entry_index,
	          language_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "entry_index",
	 entry_index,
	 3 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	language_entry = NULL;

	result = libwrc_language_table_get_number_of_entries(
	          language_table,
	          &number_of_entries,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "number_of_entries",
	 number_of_entries,
	 4 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_language_table_append_entry(
	          NULL,
	          &entry_index,
	          (libwrc_language_entry_t *) 0x12345678UL,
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

	result = libwrc_language_table_append_entry(
	          language_table,
	          NULL,
	          (libwrc_language_entry_t *) 0x12345678UL,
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
	if( language_entry != NULL )
	{
		libwrc_language_entry_free(
		 &language_entry,
		 NULL );
	}
	return( 0 );
}

/* Tests the libwrc_language_table_get_number_of_values function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_language_table_get_number_of_values(
     libwrc_language_table_t *language_table )
{
	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = NULL;
	intptr_t *language_value                = NULL;
	int entry_index                         = -1;
	int number_of_values                    = 0;
	int result                              = 0;
	int value_index                         = -1;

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

	result = libwrc_language_entry_initialize(
	          &language_entry,
	          0x0411UL,
	          (int (*)(intptr_t **, libcerror_error_t **)) &wrc_test_language_table_value_free,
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

	result = libwrc_language_entry_append_value(
	          language_entry,
	          &value_index,
	          (intptr_t *) language_value,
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

	result = libwrc_language_table_append_entry(
	          language_table,
	          &entry_index,
	          language_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "entry_index",
	 entry_index,
	 4 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	language_entry = NULL;

	/* Test regular cases
	 */
	result = libwrc_language_table_get_number_of_values(
	          language_table,
	          0x0411UL,
	          &number_of_values,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "number_of_values",
	 number_of_values,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_language_table_get_number_of_values(
	          NULL,
	          0x0409UL,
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

	result = libwrc_language_table_get_number_of_values(
	          language_table,
	          0x0408UL,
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

	result = libwrc_language_table_get_number_of_values(
	          language_table,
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

	return( 1 );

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
	if( language_value != NULL )
	{
		memory_free(
		 language_value );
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
	libwrc_language_table_t *language_table = NULL;
	int result                              = 0;

	WRC_TEST_RUN(
	 "libwrc_language_table_initialize",
	 wrc_test_language_table_initialize );

	WRC_TEST_RUN(
	 "libwrc_language_table_free",
	 wrc_test_language_table_free );

	WRC_TEST_RUN(
	 "libwrc_language_table_get_number_of_entries",
	 wrc_test_language_table_get_number_of_entries );

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )
#if !defined( __BORLANDC__ ) || ( __BORLANDC__ >= 0x0560 )

	/* Initialize test
	 */
	result = libwrc_language_table_initialize(
	          &language_table,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "language_table",
	 language_table );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_language_table_get_identifier",
	 wrc_test_language_table_get_identifier,
	 language_table );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_language_table_get_entry_by_identifier",
	 wrc_test_language_table_get_entry_by_identifier,
	 language_table );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_language_table_append_entry",
	 wrc_test_language_table_append_entry,
	 language_table );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_language_table_get_number_of_values",
	 wrc_test_language_table_get_number_of_values,
	 language_table );

	/* Clean up
	 */
	result = libwrc_language_table_free(
	          &language_table,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "language_table",
	 language_table );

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
	if( language_table != NULL )
	{
		libwrc_language_table_free(
		 &language_table,
		 NULL );
	}
	return( EXIT_FAILURE );

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */
}

