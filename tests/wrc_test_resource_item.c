/*
 * Library resource_item type test program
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

#include "wrc_test_libbfio.h"
#include "wrc_test_libcdata.h"
#include "wrc_test_libcerror.h"
#include "wrc_test_libwrc.h"
#include "wrc_test_macros.h"
#include "wrc_test_memory.h"
#include "wrc_test_unused.h"

#include "../libwrc/libwrc_data_descriptor.h"
#include "../libwrc/libwrc_io_handle.h"
#include "../libwrc/libwrc_libcdata.h"
#include "../libwrc/libwrc_resource_item.h"
#include "../libwrc/libwrc_resource_node_entry.h"

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )

/* Tests the libwrc_resource_item_initialize function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_initialize(
     void )
{
	libcdata_tree_node_t *resource_node               = NULL;
	libcerror_error_t *error                          = NULL;
	libwrc_resource_item_t *resource_item             = NULL;
	libwrc_resource_node_entry_t *resource_node_entry = NULL;
	int result                                        = 0;

#if defined( HAVE_WRC_TEST_MEMORY )
	int number_of_malloc_fail_tests                   = 1;
	int number_of_memset_fail_tests                   = 1;
	int test_number                                   = 0;
#endif

	/* Initialize test
	 */
	result = libwrc_resource_node_entry_initialize(
	          &resource_node_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "resource_node_entry",
	 resource_node_entry );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdata_tree_node_initialize(
	          &resource_node,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "resource_node",
	 resource_node );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdata_tree_node_set_value(
	          resource_node,
	          (intptr_t *) resource_node_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	resource_node_entry = NULL;

	/* Test regular cases
	 */
	result = libwrc_resource_item_initialize(
	          &resource_item,
	          NULL,
	          NULL,
	          resource_node,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "resource_item",
	 resource_item );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libwrc_resource_item_free(
	          &resource_item,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "resource_item",
	 resource_item );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_resource_item_initialize(
	          NULL,
	          NULL,
	          NULL,
	          resource_node,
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

	resource_item = (libwrc_resource_item_t *) 0x12345678UL;

	result = libwrc_resource_item_initialize(
	          &resource_item,
	          NULL,
	          NULL,
	          resource_node,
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

	resource_item = NULL;

	result = libwrc_resource_item_initialize(
	          &resource_item,
	          NULL,
	          NULL,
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
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libwrc_resource_item_initialize with malloc failing
		 */
		wrc_test_malloc_attempts_before_fail = test_number;

		result = libwrc_resource_item_initialize(
		          &resource_item,
		          NULL,
		          NULL,
		          resource_node,
		          &error );

		if( wrc_test_malloc_attempts_before_fail != -1 )
		{
			wrc_test_malloc_attempts_before_fail = -1;

			if( resource_item != NULL )
			{
				libwrc_resource_item_free(
				 &resource_item,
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
			 "resource_item",
			 resource_item );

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
		/* Test libwrc_resource_item_initialize with memset failing
		 */
		wrc_test_memset_attempts_before_fail = test_number;

		result = libwrc_resource_item_initialize(
		          &resource_item,
		          NULL,
		          NULL,
		          resource_node,
		          &error );

		if( wrc_test_memset_attempts_before_fail != -1 )
		{
			wrc_test_memset_attempts_before_fail = -1;

			if( resource_item != NULL )
			{
				libwrc_resource_item_free(
				 &resource_item,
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
			 "resource_item",
			 resource_item );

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
	result = libcdata_tree_node_free(
	          &resource_node,
	          (int (*)(intptr_t **, libcerror_error_t **)) &libwrc_resource_node_entry_free,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "resource_node",
	 resource_node );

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
	if( resource_item != NULL )
	{
		libwrc_resource_item_free(
		 &resource_item,
		 NULL );
	}
	if( resource_node != NULL )
	{
		libcdata_tree_node_free(
		 &resource_node,
		 (int (*)(intptr_t **, libcerror_error_t **)) &libwrc_resource_node_entry_free,
		 NULL );
	}
	if( resource_node_entry != NULL )
	{
		libwrc_resource_node_entry_free(
		 &resource_node_entry,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

/* Tests the libwrc_resource_item_free function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libwrc_resource_item_free(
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

/* Tests the libwrc_resource_item_get_identifier function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_get_identifier(
     libwrc_resource_item_t *resource_item )
{
	libcerror_error_t *error = NULL;
	uint32_t identifier      = 0;
	int result               = 0;

	/* Test regular cases
	 */
	result = libwrc_resource_item_get_identifier(
	          resource_item,
	          &identifier,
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
	result = libwrc_resource_item_get_identifier(
	          NULL,
	          &identifier,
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

	result = libwrc_resource_item_get_identifier(
	          resource_item,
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

/* Tests the libwrc_resource_item_get_utf8_name_size function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_get_utf8_name_size(
     libwrc_resource_item_t *resource_item )
{
	libcerror_error_t *error = NULL;
	int result               = 0;
	size_t utf8_name_size    = 0;

	/* Test regular cases
	 */
	result = libwrc_resource_item_get_utf8_name_size(
	          resource_item,
	          &utf8_name_size,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_SIZE(
	 "utf8_name_size",
	 utf8_name_size,
	 (size_t) 5 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_resource_item_get_utf8_name_size(
	          NULL,
	          &utf8_name_size,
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

	result = libwrc_resource_item_get_utf8_name_size(
	          resource_item,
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

/* Tests the libwrc_resource_item_get_utf8_name function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_get_utf8_name(
     libwrc_resource_item_t *resource_item )
{
	uint8_t utf8_name[ 32 ];

	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test regular cases
	 */
	result = libwrc_resource_item_get_utf8_name(
	          resource_item,
	          utf8_name,
	          32,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "utf8_name[ 0 ]",
	 utf8_name[ 0 ],
	 (uint8_t) 't' );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "utf8_name[ 1 ]",
	 utf8_name[ 1 ],
	 (uint8_t) 'e' );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "utf8_name[ 2 ]",
	 utf8_name[ 2 ],
	 (uint8_t) 's' );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "utf8_name[ 3 ]",
	 utf8_name[ 3 ],
	 (uint8_t) 't' );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "utf8_name[ 4 ]",
	 utf8_name[ 4 ],
	 (uint8_t) 0 );

	/* Test error cases
	 */
	result = libwrc_resource_item_get_utf8_name(
	          NULL,
	          utf8_name,
	          32,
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

	result = libwrc_resource_item_get_utf8_name(
	          resource_item,
	          NULL,
	          32,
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

	result = libwrc_resource_item_get_utf8_name(
	          resource_item,
	          utf8_name,
	          0,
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

	result = libwrc_resource_item_get_utf8_name(
	          resource_item,
	          utf8_name,
	          (size_t) SSIZE_MAX + 1,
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

/* Tests the libwrc_resource_item_get_utf16_name_size function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_get_utf16_name_size(
     libwrc_resource_item_t *resource_item )
{
	libcerror_error_t *error = NULL;
	int result               = 0;
	size_t utf16_name_size   = 0;

	/* Test regular cases
	 */
	result = libwrc_resource_item_get_utf16_name_size(
	          resource_item,
	          &utf16_name_size,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_SIZE(
	 "utf16_name_size",
	 utf16_name_size,
	 (size_t) 5 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_resource_item_get_utf16_name_size(
	          NULL,
	          &utf16_name_size,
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

	result = libwrc_resource_item_get_utf16_name_size(
	          resource_item,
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

/* Tests the libwrc_resource_item_get_utf16_name function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_get_utf16_name(
     libwrc_resource_item_t *resource_item )
{
	uint16_t utf16_name[ 32 ];

	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test regular cases
	 */
	result = libwrc_resource_item_get_utf16_name(
	          resource_item,
	          utf16_name,
	          32,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	WRC_TEST_ASSERT_EQUAL_UINT16(
	 "utf16_name[ 0 ]",
	 utf16_name[ 0 ],
	 (uint16_t) 0x74 /* t */ );

	WRC_TEST_ASSERT_EQUAL_UINT16(
	 "utf16_name[ 1 ]",
	 utf16_name[ 1 ],
	 (uint16_t) 0x65 /* e */ );

	WRC_TEST_ASSERT_EQUAL_UINT16(
	 "utf16_name[ 2 ]",
	 utf16_name[ 2 ],
	 (uint16_t) 0x73 /* s */ );

	WRC_TEST_ASSERT_EQUAL_UINT16(
	 "utf16_name[ 3 ]",
	 utf16_name[ 3 ],
	 (uint16_t) 0x74 /* t */ );

	WRC_TEST_ASSERT_EQUAL_UINT16(
	 "utf16_name[ 4 ]",
	 utf16_name[ 4 ],
	 (uint16_t) 0x0000 );

	/* Test error cases
	 */
	result = libwrc_resource_item_get_utf16_name(
	          NULL,
	          utf16_name,
	          32,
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

	result = libwrc_resource_item_get_utf16_name(
	          resource_item,
	          NULL,
	          32,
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

	result = libwrc_resource_item_get_utf16_name(
	          resource_item,
	          utf16_name,
	          0,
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

	result = libwrc_resource_item_get_utf16_name(
	          resource_item,
	          utf16_name,
	          (size_t) SSIZE_MAX + 1,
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

/* Tests the libwrc_resource_item_get_offset function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_get_offset(
     libwrc_resource_item_t *resource_item )
{
	libcerror_error_t *error = NULL;
	off64_t offset           = 0;
	int result               = 0;

	/* Test regular cases
	 */
	result = libwrc_resource_item_get_offset(
	          resource_item,
	          &offset,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT64(
	 "offset",
	 offset,
	 (int64_t) 0 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_resource_item_get_offset(
	          NULL,
	          &offset,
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

	result = libwrc_resource_item_get_offset(
	          resource_item,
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

/* Tests the libwrc_resource_item_get_size function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_get_size(
     libwrc_resource_item_t *resource_item )
{
	libcerror_error_t *error = NULL;
	uint32_t size            = 0;
	int result               = 0;

	/* Test regular cases
	 */
	result = libwrc_resource_item_get_size(
	          resource_item,
	          &size,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_UINT32(
	 "size",
	 size,
	 (uint32_t) 1024 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_resource_item_get_size(
	          NULL,
	          &size,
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

	result = libwrc_resource_item_get_size(
	          resource_item,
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

/* Tests the libwrc_resource_item_get_number_of_sub_items function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_get_number_of_sub_items(
     libwrc_resource_item_t *resource_item )
{
	libcerror_error_t *error = NULL;
	int number_of_sub_items  = 0;
	int result               = 0;

	/* Test regular cases
	 */
	result = libwrc_resource_item_get_number_of_sub_items(
	          resource_item,
	          &number_of_sub_items,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "number_of_sub_items",
	 number_of_sub_items,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_resource_item_get_number_of_sub_items(
	          NULL,
	          &number_of_sub_items,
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

	result = libwrc_resource_item_get_number_of_sub_items(
	          resource_item,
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

/* Tests the libwrc_resource_item_get_sub_item_by_index function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_get_sub_item_by_index(
     libwrc_resource_item_t *resource_item )
{
	libcerror_error_t *error                  = NULL;
	libwrc_resource_item_t *resource_sub_item = NULL;
	int result                                = 0;

	/* Test regular cases
	 */
	result = libwrc_resource_item_get_sub_item_by_index(
	          resource_item,
	          0,
	          &resource_sub_item,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "resource_sub_item",
	 resource_sub_item );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libwrc_resource_item_free(
	          &resource_sub_item,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "resource_sub_item",
	 resource_sub_item );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libwrc_resource_item_get_sub_item_by_index(
	          NULL,
	          0,
	          &resource_sub_item,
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

	result = libwrc_resource_item_get_sub_item_by_index(
	          resource_item,
	          -1,
	          &resource_sub_item,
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

	result = libwrc_resource_item_get_sub_item_by_index(
	          resource_item,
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

/* Tests the libwrc_resource_item_seek_offset function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_seek_offset(
     libwrc_resource_item_t *resource_item )
{
	libcerror_error_t *error = NULL;
	off64_t new_position     = -1;

	/* Test regular cases
	 */
	new_position = libwrc_resource_item_seek_offset(
	                resource_item,
	                0,
	                SEEK_SET,
	                &error );

	WRC_TEST_ASSERT_EQUAL_INT64(
	 "new_position",
	 new_position,
	 (int64_t) 0 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	new_position = libwrc_resource_item_seek_offset(
	                resource_item,
	                4,
	                SEEK_CUR,
	                &error );

	WRC_TEST_ASSERT_EQUAL_INT64(
	 "new_position",
	 new_position,
	 (int64_t) 4 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	new_position = libwrc_resource_item_seek_offset(
	                resource_item,
	                -2,
	                SEEK_END,
	                &error );

	WRC_TEST_ASSERT_EQUAL_INT64(
	 "new_position",
	 new_position,
	 (int64_t) 1022 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	new_position = libwrc_resource_item_seek_offset(
	                resource_item,
	                10,
	                99999999,
	                &error );

	WRC_TEST_ASSERT_EQUAL_INT64(
	 "new_position",
	 new_position,
	 (int64_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	new_position = libwrc_resource_item_seek_offset(
	                resource_item,
	                -1,
	                SEEK_SET,
	                &error );

	WRC_TEST_ASSERT_EQUAL_INT64(
	 "new_position",
	 new_position,
	 (int64_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	new_position = libwrc_resource_item_seek_offset(
	                NULL,
	                0,
	                SEEK_SET,
	                &error );

	WRC_TEST_ASSERT_EQUAL_INT64(
	 "new_position",
	 new_position,
	 (int64_t) -1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Reset the current offset
	 */
	new_position = libwrc_resource_item_seek_offset(
	                resource_item,
	                0,
	                SEEK_SET,
	                &error );

	if( new_position != 0 )
	{
		goto on_error;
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

/* Tests the libwrc_resource_item_read_buffer function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_read_buffer(
     libwrc_resource_item_t *resource_item )
{
	uint8_t buffer[ 16 ];

	libcerror_error_t *error = NULL;
	off64_t new_position     = -1;
	size_t buffer_index      = 0;
	size_t expected_offset   = 0;
	ssize_t read_count       = -1;

	/* Test regular cases
	 */
	read_count = libwrc_resource_item_read_buffer(
	              resource_item,
	              buffer,
	              10,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) 10 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	for( buffer_index = 0;
	     buffer_index < 10;
	     buffer_index++ )
	{
		expected_offset = buffer_index;

		WRC_TEST_ASSERT_EQUAL_UINT8(
		 "buffer",
		 buffer[ buffer_index ],
		 (uint8_t) expected_offset );
	}
	/* Read at EOF
	 */
	new_position = libwrc_resource_item_seek_offset(
	                resource_item,
	                1024,
	                SEEK_SET,
	                &error );

	WRC_TEST_ASSERT_EQUAL_INT64(
	 "new_position",
	 new_position,
	 (int64_t) 1024 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	read_count = libwrc_resource_item_read_buffer(
	              resource_item,
	              buffer,
	              10,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) 0 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	read_count = libwrc_resource_item_read_buffer(
	              NULL,
	              buffer,
	              10,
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

	read_count = libwrc_resource_item_read_buffer(
	              resource_item,
	              NULL,
	              10,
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

	read_count = libwrc_resource_item_read_buffer(
	              resource_item,
	              buffer,
	              (size_t) SSIZE_MAX + 1,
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

	new_position = libwrc_resource_item_seek_offset(
	                resource_item,
	                0,
	                SEEK_SET,
	                &error );

	if( new_position == -1 )
	{
		goto on_error;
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

/* Tests the libwrc_resource_item_read_buffer_at_offset function
 * Returns 1 if successful or 0 if not
 */
int wrc_test_resource_item_read_buffer_at_offset(
     libwrc_resource_item_t *resource_item )
{
	uint8_t buffer[ 16 ];

	libcerror_error_t *error = NULL;
	off64_t new_position     = -1;
	ssize_t read_count       = -1;

	/* Test regular cases
	 */
	read_count = libwrc_resource_item_read_buffer_at_offset(
	              resource_item,
	              buffer,
	              4,
	              100,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) 4 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "buffer[ 0 ]",
	 buffer[ 0 ],
	 0x64 );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "buffer[ 1 ]",
	 buffer[ 1 ],
	 0x65 );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "buffer[ 2 ]",
	 buffer[ 2 ],
	 0x66 );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "buffer[ 3 ]",
	 buffer[ 3 ],
	 0x67 );

	read_count = libwrc_resource_item_read_buffer_at_offset(
	              resource_item,
	              buffer,
	              4,
	              1022,
	              &error );

	WRC_TEST_ASSERT_EQUAL_SSIZE(
	 "read_count",
	 read_count,
	 (ssize_t) 2 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "buffer[ 0 ]",
	 buffer[ 0 ],
	 0xfe );

	WRC_TEST_ASSERT_EQUAL_UINT8(
	 "buffer[ 1 ]",
	 buffer[ 1 ],
	 0xff );

	/* Test error cases
	 */
	read_count = libwrc_resource_item_read_buffer_at_offset(
	              NULL,
	              buffer,
	              4,
	              100,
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

	read_count = libwrc_resource_item_read_buffer_at_offset(
	              resource_item,
	              NULL,
	              4,
	              100,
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

	read_count = libwrc_resource_item_read_buffer_at_offset(
	              resource_item,
	              buffer,
	              4,
	              -1,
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

	new_position = libwrc_resource_item_seek_offset(
	                resource_item,
	                0,
	                SEEK_SET,
	                &error );

	if( new_position == -1 )
	{
		goto on_error;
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
#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )

	libbfio_handle_t *data_file_io_handle             = NULL;
	libcdata_tree_node_t *resource_node               = NULL;
	libcerror_error_t *error                          = NULL;
	libwrc_data_descriptor_t *data_descriptor         = NULL;
	libwrc_io_handle_t *io_handle                     = NULL;
	libwrc_resource_item_t *resource_item             = NULL;
	libwrc_resource_item_t *resource_read_item        = NULL;
	libwrc_resource_node_entry_t *resource_node_entry = NULL;
	uint8_t *data                                     = NULL;
	int data_index                                    = 0;
	int result                                        = 0;

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

	WRC_TEST_UNREFERENCED_PARAMETER( argc )
	WRC_TEST_UNREFERENCED_PARAMETER( argv )

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )

	WRC_TEST_RUN(
	 "libwrc_resource_item_initialize",
	 wrc_test_resource_item_initialize );

#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

	WRC_TEST_RUN(
	 "libwrc_resource_item_free",
	 wrc_test_resource_item_free );

#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )
#if !defined( __BORLANDC__ ) || ( __BORLANDC__ >= 0x0560 )

	/* Initialize resource_item for tests
	 */
	result = libwrc_data_descriptor_initialize(
	          &data_descriptor,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "data_descriptor",
	 data_descriptor );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	data_descriptor->virtual_address = 0x00005000UL;
	data_descriptor->size            = 1024;

	result = libwrc_resource_node_entry_initialize(
	          &resource_node_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "resource_node_entry",
	 resource_node_entry );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	resource_node_entry->data_descriptor = data_descriptor;

	data_descriptor = NULL;

	result = libwrc_resource_node_entry_set_name_string(
	          resource_node_entry,
	          (uint8_t *) "t\0e\0s\0t\0\0\0",
	          10,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdata_tree_node_initialize(
	          &resource_node,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "resource_node",
	 resource_node );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdata_tree_node_set_value(
	          resource_node,
	          (intptr_t *) resource_node_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	resource_node_entry = NULL;

	result = libwrc_resource_node_entry_initialize(
	          &resource_node_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "resource_node_entry",
	 resource_node_entry );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdata_tree_node_append_value(
	          resource_node,
	          (intptr_t *) resource_node_entry,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	resource_node_entry = NULL;

	result = libwrc_resource_item_initialize(
	          &resource_item,
	          NULL,
	          NULL,
	          resource_node,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "resource_item",
	 resource_item );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_get_identifier",
	 wrc_test_resource_item_get_identifier,
	 resource_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_get_utf8_name_size",
	 wrc_test_resource_item_get_utf8_name_size,
	 resource_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_get_utf8_name",
	 wrc_test_resource_item_get_utf8_name,
	 resource_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_get_utf16_name_size",
	 wrc_test_resource_item_get_utf16_name_size,
	 resource_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_get_utf16_name",
	 wrc_test_resource_item_get_utf16_name,
	 resource_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_get_offset",
	 wrc_test_resource_item_get_offset,
	 resource_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_get_size",
	 wrc_test_resource_item_get_size,
	 resource_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_get_number_of_sub_items",
	 wrc_test_resource_item_get_number_of_sub_items,
	 resource_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_get_sub_item_by_index",
	 wrc_test_resource_item_get_sub_item_by_index,
	 resource_item );

	/* Initialize data for tests
	 */
	data = (uint8_t *) memory_allocate(
	                    1024 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "data",
	 data );

	for( data_index = 0;
	     data_index < 1024;
	     data_index++ )
	{
		data[ data_index ] = (uint8_t) data_index;
	}
	result = libbfio_memory_range_initialize(
	          &data_file_io_handle,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "data_file_io_handle",
	 data_file_io_handle );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libbfio_memory_range_set(
	          data_file_io_handle,
	          data,
	          1024,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libbfio_handle_open(
	          data_file_io_handle,
	          LIBBFIO_OPEN_READ,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libwrc_io_handle_initialize(
	          &io_handle,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "io_handle",
	 io_handle );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	io_handle->virtual_address = 0x00005000UL;

	result = libwrc_resource_item_initialize(
	          &resource_read_item,
	          io_handle,
	          data_file_io_handle,
	          resource_node,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NOT_NULL(
	 "resource_read_item",
	 resource_read_item );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_seek_offset",
	 wrc_test_resource_item_seek_offset,
	 resource_read_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_read_buffer",
	 wrc_test_resource_item_read_buffer,
	 resource_read_item );

	WRC_TEST_RUN_WITH_ARGS(
	 "libwrc_resource_item_read_buffer_at_offset",
	 wrc_test_resource_item_read_buffer_at_offset,
	 resource_read_item );

	/* Clean up the data read resources
	 */
	result = libwrc_resource_item_free(
	          &resource_read_item,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "resource_read_item",
	 resource_read_item );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libbfio_handle_free(
	          &data_file_io_handle,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "data_file_io_handle",
	 data_file_io_handle );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libwrc_io_handle_free(
	          &io_handle,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "io_handle",
	 io_handle );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	memory_free(
	 data );

	data = NULL;

	/* Clean up
	 */
	result = libwrc_resource_item_free(
	          &resource_item,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "resource_item",
	 resource_item );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libcdata_tree_node_free(
	          &resource_node,
	          (int (*)(intptr_t **, libcerror_error_t **)) &libwrc_resource_node_entry_free,
	          &error );

	WRC_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	WRC_TEST_ASSERT_IS_NULL(
	 "resource_node",
	 resource_node );

	WRC_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* !defined( __BORLANDC__ ) || ( __BORLANDC__ >= 0x0560 ) */
#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

	return( EXIT_SUCCESS );

on_error:
#if defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT )
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( resource_read_item != NULL )
	{
		libwrc_resource_item_free(
		 &resource_read_item,
		 NULL );
	}
	if( data_file_io_handle != NULL )
	{
		libbfio_handle_free(
		 &data_file_io_handle,
		 NULL );
	}
	if( io_handle != NULL )
	{
		libwrc_io_handle_free(
		 &io_handle,
		 NULL );
	}
	if( data != NULL )
	{
		memory_free(
		 data );
	}
	if( resource_item != NULL )
	{
		libwrc_resource_item_free(
		 &resource_item,
		 NULL );
	}
	if( resource_node != NULL )
	{
		libcdata_tree_node_free(
		 &resource_node,
		 (int (*)(intptr_t **, libcerror_error_t **)) &libwrc_resource_node_entry_free,
		 NULL );
	}
	if( resource_node_entry != NULL )
	{
		libwrc_resource_node_entry_free(
		 &resource_node_entry,
		 NULL );
	}
	if( data_descriptor != NULL )
	{
		libwrc_data_descriptor_free(
		 &data_descriptor,
		 NULL );
	}
#endif /* defined( __GNUC__ ) && !defined( LIBWRC_DLL_IMPORT ) */

	return( EXIT_FAILURE );
}

