/*
 * Memory allocation functions for testing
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

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#if defined( HAVE_STDIO_H ) || defined( WINAPI )
#include <stdio.h>
#endif

#if defined( HAVE_GNU_DL_DLSYM ) && defined( __GNUC__ )
#if !defined( __USE_GNU )
#define __USE_GNU
#define WRC_TEST_DEFINITION_GNU
#endif

#include <dlfcn.h>

#if defined( WRC_TEST_DEFINITION_GNU )
#undef __USE_GNU
#undef WRC_TEST_DEFINITION_GNU
#endif
#endif /* defined( HAVE_GNU_DL_DLSYM ) && defined( __GNUC__ ) */

#include "wrc_test_memory.h"

#if defined( HAVE_WRC_TEST_MEMORY )

static void *(*wrc_test_real_malloc)(size_t) = NULL;
int wrc_test_malloc_attempts_before_fail     = -1;

/* Custom malloc for testing memory error cases
 * Note this function might fail if compiled with optimization
 * Returns a pointer to newly allocated data or NULL
 */
void *malloc(
       size_t size )
{
	void *ptr = NULL;

	if( wrc_test_real_malloc == NULL )
	{
		wrc_test_real_malloc = dlsym(
		                        RTLD_NEXT,
		                        "malloc" );

		if( wrc_test_real_malloc == NULL )
		{
			return( NULL );
		}
	}
	if( wrc_test_malloc_attempts_before_fail == 0 )
	{
		wrc_test_malloc_attempts_before_fail = -1;

		return( NULL );
	}
	else if( wrc_test_malloc_attempts_before_fail > 0 )
	{
		wrc_test_malloc_attempts_before_fail--;
	}
	ptr = wrc_test_real_malloc(
	       size );

	return( ptr );
}

static void *(*wrc_test_real_memcpy)(void *, const void *, size_t) = NULL;
int wrc_test_memcpy_attempts_before_fail                           = -1;

/* Custom memcpy for testing memory error cases
 * Note this function might fail if compiled with optimization and as a shared library
 * Returns a pointer to newly allocated data or NULL
 */
void *memcpy(
       void *destination,
       const void *source,
       size_t size )
{
	if( wrc_test_real_memcpy == NULL )
	{
		wrc_test_real_memcpy = dlsym(
		                        RTLD_NEXT,
		                        "memcpy" );

		if( wrc_test_real_memcpy == NULL )
		{
			return( NULL );
		}
	}
	if( wrc_test_memcpy_attempts_before_fail == 0 )
	{
		wrc_test_memcpy_attempts_before_fail = -1;

		return( NULL );
	}
	else if( wrc_test_memcpy_attempts_before_fail > 0 )
	{
		wrc_test_memcpy_attempts_before_fail--;
	}
	destination = wrc_test_real_memcpy(
	               destination,
	               source,
	               size );

	return( destination );
}

static void *(*wrc_test_real_memset)(void *, int, size_t) = NULL;
int wrc_test_memset_attempts_before_fail                  = -1;

/* Custom memset for testing memory error cases
 * Note this function might fail if compiled with optimization and as a shared library
 * Returns a pointer to newly allocated data or NULL
 */
void *memset(
       void *ptr,
       int constant,
       size_t size )
{
	if( wrc_test_real_memset == NULL )
	{
		wrc_test_real_memset = dlsym(
		                        RTLD_NEXT,
		                        "memset" );

		if( wrc_test_real_memset == NULL )
		{
			return( NULL );
		}
	}
	if( wrc_test_memset_attempts_before_fail == 0 )
	{
		wrc_test_memset_attempts_before_fail = -1;

		return( NULL );
	}
	else if( wrc_test_memset_attempts_before_fail > 0 )
	{
		wrc_test_memset_attempts_before_fail--;
	}
	ptr = wrc_test_real_memset(
	       ptr,
	       constant,
	       size );

	return( ptr );
}

static void *(*wrc_test_real_realloc)(void *, size_t) = NULL;
int wrc_test_realloc_attempts_before_fail             = -1;

/* Custom realloc for testing memory error cases
 * Note this function might fail if compiled with optimization
 * Returns a pointer to reallocated data or NULL
 */
void *realloc(
       void *ptr,
       size_t size )
{
	if( wrc_test_real_realloc == NULL )
	{
		wrc_test_real_realloc = dlsym(
		                         RTLD_NEXT,
		                         "realloc" );

		if( wrc_test_real_realloc == NULL )
		{
			return( NULL );
		}
	}
	if( wrc_test_realloc_attempts_before_fail == 0 )
	{
		wrc_test_realloc_attempts_before_fail = -1;

		return( NULL );
	}
	else if( wrc_test_realloc_attempts_before_fail > 0 )
	{
		wrc_test_realloc_attempts_before_fail--;
	}
	ptr = wrc_test_real_realloc(
	       ptr,
	       size );

	return( ptr );
}

static FILE *(*wrc_test_real_fopen)(const char *, const char *) = NULL;
int wrc_test_fopen_attempts_before_fail                          = -1;

/* Custom fopen for testing file stream open error cases
 * Note this function might fail if compiled with optimization
 * Returns a file stream or NULL
 */
FILE *fopen(
       const char *filename,
       const char *mode )
{
	FILE *stream = NULL;

	if( wrc_test_real_fopen == NULL )
	{
		wrc_test_real_fopen = dlsym(
		                       RTLD_NEXT,
		                       "fopen" );

		if( wrc_test_real_fopen == NULL )
		{
			return( NULL );
		}
	}
	if( wrc_test_fopen_attempts_before_fail == 0 )
	{
		wrc_test_fopen_attempts_before_fail = -1;

		return( NULL );
	}
	else if( wrc_test_fopen_attempts_before_fail > 0 )
	{
		wrc_test_fopen_attempts_before_fail--;
	}
	stream = wrc_test_real_fopen(
	          filename,
	          mode );

	return( stream );
}

static int (*wrc_test_real_fclose)(FILE *) = NULL;
int wrc_test_fclose_attempts_before_fail   = -1;

/* Custom fclose for testing file stream close error cases
 * Note this function might fail if compiled with optimization
 * Returns 0 if successful or EOF if not
 */
int fclose(
     FILE *stream )
{
	int result = 0;

	if( wrc_test_real_fclose == NULL )
	{
		wrc_test_real_fclose = dlsym(
		                        RTLD_NEXT,
		                        "fclose" );

		if( wrc_test_real_fclose == NULL )
		{
			return( EOF );
		}
	}
	if( wrc_test_fclose_attempts_before_fail == 0 )
	{
		wrc_test_fclose_attempts_before_fail = -1;

		return( EOF );
	}
	else if( wrc_test_fclose_attempts_before_fail > 0 )
	{
		wrc_test_fclose_attempts_before_fail--;
	}
	result = wrc_test_real_fclose(
	          stream );

	return( result );
}

#endif /* defined( HAVE_WRC_TEST_MEMORY ) */

