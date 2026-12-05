/*
 * Library notification functions test program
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

/* Tests the libwrc_notify_set_verbose function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_notify_set_verbose(
     void )
{
	/* Test invocation of function only
	 */
	libwrc_notify_set_verbose(
	 0 );

	return( 1 );
}

/* Tests the libwrc_notify_set_stream function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_notify_set_stream(
     void )
{
	libcerror_error_t *error        = NULL;
	int result                      = 0;

#if defined( HAVE_WRC_TEST_MEMORY )
	int number_of_fclose_fail_tests = 1;
	int test_number                 = 0;
#endif

	/* Test regular cases
	 */
	result = libwrc_notify_set_stream(
	          NULL,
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
#if defined( HAVE_WRC_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_fclose_fail_tests;
	     test_number++ )
	{
		/* Test libwrc_notify_set_stream with fclose failing
		 */
		result = libwrc_notify_stream_open(
		          "notify_stream.log",
		          &error );

		if( result != 1 )
		{
			wrc_test_fclose_attempts_before_fail = -1;

			goto on_error;
		}

		wrc_test_fclose_attempts_before_fail = test_number;

		result = libwrc_notify_set_stream(
		          stderr,
		          &error );

		if( wrc_test_fclose_attempts_before_fail != -1 )
		{
			wrc_test_fclose_attempts_before_fail = -1;
		}
		else
		{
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
		/* Clean up the open notification stream
		 */
		result = libwrc_notify_stream_close(
		          &error );

		if( result != 0 )
		{
			wrc_test_fclose_attempts_before_fail = -1;

			goto on_error;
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
	return( 0 );
}

/* Tests the libwrc_notify_stream_open function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_notify_stream_open(
     void )
{
	libcerror_error_t *error       = NULL;
	int result                     = 0;

#if defined( HAVE_WRC_TEST_MEMORY )
	int number_of_fopen_fail_tests = 1;
	int test_number                = 0;
#endif

	/* Test regular cases
	 */
	result = libwrc_notify_stream_open(
	          "notify_stream.log",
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
	result = libwrc_notify_stream_open(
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

#if defined( HAVE_WRC_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_fopen_fail_tests;
	     test_number++ )
	{
		/* Test libwrc_notify_stream_open with fopen failing
		 */
		wrc_test_fopen_attempts_before_fail = test_number;

		result = libwrc_notify_stream_open(
		          "notify_stream.log",
		          &error );

		if( wrc_test_fopen_attempts_before_fail != -1 )
		{
			wrc_test_fopen_attempts_before_fail = -1;
		}
		else
		{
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
	}
#endif /* defined( HAVE_WRC_TEST_MEMORY ) */

	/* Clean up
	 */
	result = libwrc_notify_stream_close(
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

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
	return( 0 );
}

/* Tests the libwrc_notify_stream_close function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_notify_stream_close(
     void )
{
	libcerror_error_t *error        = NULL;
	int result                      = 0;

#if defined( HAVE_WRC_TEST_MEMORY )
	int number_of_fclose_fail_tests = 1;
	int test_number                 = 0;
#endif

	/* Test regular cases
	 */
	result = libwrc_notify_stream_close(
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
#if defined( HAVE_WRC_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_fclose_fail_tests;
	     test_number++ )
	{
		/* Test libwrc_notify_stream_close with fclose failing
		 */
		result = libwrc_notify_stream_open(
		          "notify_stream.log",
		          &error );

		if( result != 1 )
		{
			wrc_test_fclose_attempts_before_fail = -1;

			goto on_error;
		}

		wrc_test_fclose_attempts_before_fail = test_number;

		result = libwrc_notify_stream_close(
		          &error );

		if( wrc_test_fclose_attempts_before_fail != -1 )
		{
			wrc_test_fclose_attempts_before_fail = -1;
		}
		else
		{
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
		/* Clean up the open notification stream
		 */
		result = libwrc_notify_stream_close(
		          &error );

		if( result != 0 )
		{
			wrc_test_fclose_attempts_before_fail = -1;

			goto on_error;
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
	return( 0 );
}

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

	WRC_TEST_RUN(
	 "libwrc_notify_set_verbose",
	 wrc_test_notify_set_verbose )

	WRC_TEST_RUN(
	 "libwrc_notify_set_stream",
	 wrc_test_notify_set_stream )

	WRC_TEST_RUN(
	 "libwrc_notify_stream_open",
	 wrc_test_notify_stream_open )

	WRC_TEST_RUN(
	 "libwrc_notify_stream_close",
	 wrc_test_notify_stream_close )

	return( EXIT_SUCCESS );

on_error:
	return( EXIT_FAILURE );
}

