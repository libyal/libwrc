/*
 * Library version_values type test program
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
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "wrc_test_libcerror.h"
#include "wrc_test_libwrc.h"
#include "wrc_test_macros.h"
#include "wrc_test_memory.h"
#include "wrc_test_unused.h"

#include "../libwrc/libwrc_version_values.h"

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )

/* Tests the libwrc_version_values_initialize function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_version_values_initialize(
     void )
{
	libcerror_error_t *error                = NULL;
	libwrc_version_values_t *version_values = NULL;
	int result                              = 0;

#if defined( HAVE_WRC_TEST_MEMORY )
	int number_of_malloc_fail_tests         = 1;
	int number_of_memset_fail_tests         = 1;
	int test_number                         = 0;
#endif

	/* Test regular cases
	 */
	result = libwrc_version_values_initialize(
	          &version_values,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "version_values",
	 version_values );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libwrc_version_values_free(
	          &version_values,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "version_values",
	 version_values );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_version_values_initialize(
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

	version_values = (libwrc_version_values_t *) 0x12345678UL;

	result = libwrc_version_values_initialize(
	          &version_values,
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

	version_values = NULL;

#if defined( HAVE_WRC_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libwrc_version_values_initialize with malloc failing
		 */
		wrc_test_malloc_attempts_before_fail = test_number;

		result = libwrc_version_values_initialize(
		          &version_values,
		          &error );

		if( wrc_test_malloc_attempts_before_fail != -1 )
		{
			wrc_test_malloc_attempts_before_fail = -1;

			if( version_values != NULL )
			{
				libwrc_version_values_free(
				 &version_values,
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
			 "version_values",
			 version_values );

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
		/* Test libwrc_version_values_initialize with memset failing
		 */
		wrc_test_memset_attempts_before_fail = test_number;

		result = libwrc_version_values_initialize(
		          &version_values,
		          &error );

		if( wrc_test_memset_attempts_before_fail != -1 )
		{
			wrc_test_memset_attempts_before_fail = -1;

			if( version_values != NULL )
			{
				libwrc_version_values_free(
				 &version_values,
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
			 "version_values",
			 version_values );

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
	if( version_values != NULL )
	{
		libwrc_version_values_free(
		 &version_values,
		 NULL );
	}
	return( 0 );
}

/* Tests the libwrc_version_values_free function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_version_values_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libwrc_version_values_free(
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

/* Tests the libwrc_version_values_get_file_version function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_version_values_get_file_version(
     void )
{
	libcerror_error_t *error                = NULL;
	libwrc_version_values_t *version_values = NULL;
	uint64_t file_version                   = 0;
	int file_version_is_set                 = 0;
	int result                              = 0;

	/* Initialize test
	 */
	result = libwrc_version_values_initialize(
	          &version_values,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "version_values",
	 version_values );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libwrc_version_values_get_file_version(
	          version_values,
	          &file_version,
	          &error );

	WRC_TEST_ASSERT_NOT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	file_version_is_set = result;

	/* Test error cases
	 */
	result = libwrc_version_values_get_file_version(
	          NULL,
	          &file_version,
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

	if( file_version_is_set != 0 )
	{
		result = libwrc_version_values_get_file_version(
		          version_values,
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
	result = libwrc_version_values_free(
	          &version_values,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "version_values",
	 version_values );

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
	if( version_values != NULL )
	{
		libwrc_version_values_free(
		 &version_values,
		 NULL );
	}
	return( 0 );
}

/* Tests the libwrc_version_values_get_product_version function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_version_values_get_product_version(
     void )
{
	libcerror_error_t *error                = NULL;
	libwrc_version_values_t *version_values = NULL;
	uint64_t product_version                = 0;
	int product_version_is_set              = 0;
	int result                              = 0;

	/* Initialize test
	 */
	result = libwrc_version_values_initialize(
	          &version_values,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "version_values",
	 version_values );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libwrc_version_values_get_product_version(
	          version_values,
	          &product_version,
	          &error );

	WRC_TEST_ASSERT_NOT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	product_version_is_set = result;

	/* Test error cases
	 */
	result = libwrc_version_values_get_product_version(
	          NULL,
	          &product_version,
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

	if( product_version_is_set != 0 )
	{
		result = libwrc_version_values_get_product_version(
		          version_values,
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
	result = libwrc_version_values_free(
	          &version_values,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "version_values",
	 version_values );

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
	if( version_values != NULL )
	{
		libwrc_version_values_free(
		 &version_values,
		 NULL );
	}
	return( 0 );
}

/* Tests the libwrc_version_values_read_string_file_information function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_version_values_read_string_file_information(
     void )
{
	uint8_t error_data[ 16 ] = { 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	                             0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = (libwrc_language_entry_t *) 0x12345678UL;
	ssize_t read_count                      = 0;

	/* Test error cases
	 */
	read_count = libwrc_version_values_read_string_file_information(
	              NULL,
	              error_data,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string_file_information(
	              language_entry,
	              NULL,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string_file_information(
	              language_entry,
	              error_data,
	              (size_t) SSIZE_MAX + 1,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string_file_information(
	              language_entry,
	              error_data,
	              16,
	              16,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string_file_information(
	              language_entry,
	              error_data,
	              4,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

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

/* Tests the libwrc_version_values_read_string_table function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_version_values_read_string_table(
     void )
{
	uint8_t error_data[ 16 ] = { 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	                             0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = (libwrc_language_entry_t *) 0x12345678UL;
	ssize_t read_count                      = 0;

	/* Test error cases
	 */
	read_count = libwrc_version_values_read_string_table(
	              NULL,
	              error_data,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string_table(
	              language_entry,
	              NULL,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string_table(
	              language_entry,
	              error_data,
	              (size_t) SSIZE_MAX + 1,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string_table(
	              language_entry,
	              error_data,
	              16,
	              16,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string_table(
	              language_entry,
	              error_data,
	              4,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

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

/* Tests the libwrc_version_values_read_string function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_version_values_read_string(
     void )
{
	uint8_t error_data[ 16 ] = { 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	                             0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = (libwrc_language_entry_t *) 0x12345678UL;
	ssize_t read_count                      = 0;

	/* Test error cases
	 */
	read_count = libwrc_version_values_read_string(
	              NULL,
	              error_data,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string(
	              language_entry,
	              NULL,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string(
	              language_entry,
	              error_data,
	              (size_t) SSIZE_MAX + 1,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string(
	              language_entry,
	              error_data,
	              16,
	              16,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_string(
	              language_entry,
	              error_data,
	              4,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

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

/* Tests the libwrc_version_values_read_variable_file_information function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_version_values_read_variable_file_information(
     void )
{
	uint8_t error_data[ 16 ] = { 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	                             0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = (libwrc_language_entry_t *) 0x12345678UL;
	ssize_t read_count                      = 0;

	/* Test error cases
	 */
	read_count = libwrc_version_values_read_variable_file_information(
	              NULL,
	              error_data,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_variable_file_information(
	              language_entry,
	              NULL,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_variable_file_information(
	              language_entry,
	              error_data,
	              (size_t) SSIZE_MAX + 1,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_variable_file_information(
	              language_entry,
	              error_data,
	              16,
	              16,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_variable_file_information(
	              language_entry,
	              error_data,
	              4,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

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

/* Tests the libwrc_version_values_read_variable function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_version_values_read_variable(
     void )
{
	uint8_t error_data[ 16 ] = { 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	                             0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

	libcerror_error_t *error                = NULL;
	libwrc_language_entry_t *language_entry = (libwrc_language_entry_t *) 0x12345678UL;
	ssize_t read_count                      = 0;

	/* Test error cases
	 */
	read_count = libwrc_version_values_read_variable(
	              NULL,
	              error_data,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_variable(
	              language_entry,
	              NULL,
	              16,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_variable(
	              language_entry,
	              error_data,
	              (size_t) SSIZE_MAX + 1,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_variable(
	              language_entry,
	              error_data,
	              16,
	              16,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	read_count = libwrc_version_values_read_variable(
	              language_entry,
	              error_data,
	              4,
	              0,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) -1 );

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

	WRC_TEST_RUN(
	 "libwrc_version_values_initialize",
	 wrc_test_version_values_initialize );

	WRC_TEST_RUN(
	 "libwrc_version_values_free",
	 wrc_test_version_values_free );

	WRC_TEST_RUN(
	 "libwrc_version_values_read_string_file_information",
	 wrc_test_version_values_read_string_file_information );

	WRC_TEST_RUN(
	 "libwrc_version_values_read_string_table",
	 wrc_test_version_values_read_string_table );

	WRC_TEST_RUN(
	 "libwrc_version_values_read_string",
	 wrc_test_version_values_read_string );

	WRC_TEST_RUN(
	 "libwrc_version_values_read_variable_file_information",
	 wrc_test_version_values_read_variable_file_information );

	WRC_TEST_RUN(
	 "libwrc_version_values_read_variable",
	 wrc_test_version_values_read_variable );

	WRC_TEST_RUN(
	 "libwrc_version_values_get_file_version",
	 wrc_test_version_values_get_file_version );

	WRC_TEST_RUN(
	 "libwrc_version_values_get_product_version",
	 wrc_test_version_values_get_product_version );

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

	return( EXIT_SUCCESS );

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )

on_error:
	return( EXIT_FAILURE );

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */
}

