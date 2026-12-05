AUTOMAKE_OPTIONS = subdir-objects

AM_CPPFLAGS = \
	-I../include -I$(top_srcdir)/include \
	-I../common -I$(top_srcdir)/common \
	@LIBCERROR_CPPFLAGS@ \
	@LIBCDATA_CPPFLAGS@ \
	@LIBCTHREADS_CPPFLAGS@ \
	@LIBCLOCALE_CPPFLAGS@ \
	@LIBCNOTIFY_CPPFLAGS@ \
	@LIBCSPLIT_CPPFLAGS@ \
	@LIBUNA_CPPFLAGS@ \
	@LIBCFILE_CPPFLAGS@ \
	@LIBCPATH_CPPFLAGS@ \
	@LIBBFIO_CPPFLAGS@ \
	@LIBFCACHE_CPPFLAGS@ \
	@LIBFDATA_CPPFLAGS@ \
	@LIBFDATETIME_CPPFLAGS@ \
	@LIBFGUID_CPPFLAGS@ \
	@LIBFVALUE_CPPFLAGS@ \
	@LIBFWNT_CPPFLAGS@ \
	@LIBEXE_CPPFLAGS@ \
	@PTHREAD_CPPFLAGS@ \
	@LIBWRC_DLL_IMPORT@

BUILT_SOURCES = package.m4

check_AUTOTESTS = \
	test_library \
	test_manpages \
	test_tools

if HAVE_PYTHON_TESTS
check_AUTOTESTS += test_python_module
endif

check_SCRIPTS = \
	pywrc_test_manifest_resource.py \
	pywrc_test_message_table_resource.py \
	pywrc_test_mui_resource.py \
	pywrc_test_stream.py \
	pywrc_test_string_table_resource.py \
	pywrc_test_support.py \
	pywrc_test_version_information_resource.py

check_PROGRAMS = \
	wrc_test_data_descriptor \
	wrc_test_error \
	wrc_test_io_handle \
	wrc_test_language_entry \
	wrc_test_language_table \
	wrc_test_manifest_resource \
	wrc_test_message_table_resource \
	wrc_test_mui_resource \
	wrc_test_mui_values \
	wrc_test_notify \
	wrc_test_resource \
	wrc_test_resource_item \
	wrc_test_resource_node_entry \
	wrc_test_resource_node_header \
	wrc_test_stream \
	wrc_test_string_table_resource \
	wrc_test_support \
	wrc_test_table_entry \
	wrc_test_tools_info_handle \
	wrc_test_tools_output \
	wrc_test_tools_signal \
	wrc_test_version_information_resource \
	wrc_test_version_values

wrc_test_data_descriptor_SOURCES = \
	wrc_test_data_descriptor.c \
	wrc_test_functions.c wrc_test_functions.h \
	wrc_test_libbfio.h \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_unused.h

wrc_test_data_descriptor_LDADD = \
	@LIBBFIO_LIBADD@ \
	@LIBCPATH_LIBADD@ \
	@LIBCFILE_LIBADD@ \
	@LIBUNA_LIBADD@ \
	@LIBCSPLIT_LIBADD@ \
	@LIBCNOTIFY_LIBADD@ \
	@LIBCLOCALE_LIBADD@ \
	@LIBCDATA_LIBADD@ \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_error_SOURCES = \
	wrc_test_error.c \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_unused.h

wrc_test_error_LDADD = \
	../libwrc/libwrc.la

wrc_test_io_handle_SOURCES = \
	wrc_test_io_handle.c \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_unused.h

wrc_test_io_handle_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_language_entry_SOURCES = \
	wrc_test_language_entry.c \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_unused.h

wrc_test_language_entry_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_language_table_SOURCES = \
	wrc_test_language_table.c \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_unused.h

wrc_test_language_table_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_manifest_resource_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_manifest_resource.c \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_unused.h

wrc_test_manifest_resource_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_message_table_resource_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_message_table_resource.c \
	wrc_test_unused.h

wrc_test_message_table_resource_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_mui_resource_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_mui_resource.c \
	wrc_test_unused.h

wrc_test_mui_resource_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_mui_values_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_mui_values.c \
	wrc_test_unused.h

wrc_test_mui_values_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_notify_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_notify.c \
	wrc_test_unused.h

wrc_test_notify_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_resource_SOURCES = \
	wrc_test_libbfio.h \
	wrc_test_libcdata.h \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_resource.c \
	wrc_test_unused.h

wrc_test_resource_LDADD = \
	@LIBBFIO_LIBADD@ \
	@LIBCPATH_LIBADD@ \
	@LIBCFILE_LIBADD@ \
	@LIBUNA_LIBADD@ \
	@LIBCSPLIT_LIBADD@ \
	@LIBCNOTIFY_LIBADD@ \
	@LIBCLOCALE_LIBADD@ \
	@LIBCDATA_LIBADD@ \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_resource_item_SOURCES = \
	wrc_test_libbfio.h \
	wrc_test_libcdata.h \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_resource_item.c \
	wrc_test_unused.h

wrc_test_resource_item_LDADD = \
	@LIBBFIO_LIBADD@ \
	@LIBCPATH_LIBADD@ \
	@LIBCFILE_LIBADD@ \
	@LIBUNA_LIBADD@ \
	@LIBCSPLIT_LIBADD@ \
	@LIBCNOTIFY_LIBADD@ \
	@LIBCLOCALE_LIBADD@ \
	@LIBCDATA_LIBADD@ \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_resource_node_entry_SOURCES = \
	wrc_test_functions.c wrc_test_functions.h \
	wrc_test_libbfio.h \
	wrc_test_libcdata.h \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_resource_node_entry.c \
	wrc_test_unused.h

wrc_test_resource_node_entry_LDADD = \
	@LIBBFIO_LIBADD@ \
	@LIBCPATH_LIBADD@ \
	@LIBCFILE_LIBADD@ \
	@LIBUNA_LIBADD@ \
	@LIBCSPLIT_LIBADD@ \
	@LIBCNOTIFY_LIBADD@ \
	@LIBCLOCALE_LIBADD@ \
	@LIBCDATA_LIBADD@ \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_resource_node_header_SOURCES = \
	wrc_test_functions.c wrc_test_functions.h \
	wrc_test_libbfio.h \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_resource_node_header.c \
	wrc_test_unused.h

wrc_test_resource_node_header_LDADD = \
	@LIBBFIO_LIBADD@ \
	@LIBCPATH_LIBADD@ \
	@LIBCFILE_LIBADD@ \
	@LIBUNA_LIBADD@ \
	@LIBCSPLIT_LIBADD@ \
	@LIBCNOTIFY_LIBADD@ \
	@LIBCLOCALE_LIBADD@ \
	@LIBCDATA_LIBADD@ \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_stream_SOURCES = \
	wrc_test_functions.c wrc_test_functions.h \
	wrc_test_getopt.c wrc_test_getopt.h \
	wrc_test_libbfio.h \
	wrc_test_libcerror.h \
	wrc_test_libclocale.h \
	wrc_test_libcnotify.h \
	wrc_test_libuna.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_stream.c \
	wrc_test_unused.h

wrc_test_stream_LDADD = \
	@LIBBFIO_LIBADD@ \
	@LIBCPATH_LIBADD@ \
	@LIBCFILE_LIBADD@ \
	@LIBUNA_LIBADD@ \
	@LIBCSPLIT_LIBADD@ \
	@LIBCNOTIFY_LIBADD@ \
	@LIBCLOCALE_LIBADD@ \
	@LIBCDATA_LIBADD@ \
	../libwrc/libwrc.la \
	@LIBCTHREADS_LIBADD@ \
	@LIBCERROR_LIBADD@ \
	@PTHREAD_LIBADD@

wrc_test_string_table_resource_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_string_table_resource.c \
	wrc_test_unused.h

wrc_test_string_table_resource_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_support_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_support.c \
	wrc_test_unused.h

wrc_test_support_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_table_entry_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_table_entry.c \
	wrc_test_unused.h

wrc_test_table_entry_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_tools_info_handle_SOURCES = \
	../wrctools/info_handle.c ../wrctools/info_handle.h \
	wrc_test_libcerror.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_tools_info_handle.c \
	wrc_test_unused.h

wrc_test_tools_info_handle_LDADD = \
	@LIBEXE_LIBADD@ \
	@LIBFWNT_LIBADD@ \
	@LIBFDATETIME_LIBADD@ \
	@LIBFDATA_LIBADD@ \
	@LIBBFIO_LIBADD@ \
	@LIBCPATH_LIBADD@ \
	@LIBCFILE_LIBADD@ \
	@LIBUNA_LIBADD@ \
	@LIBCSPLIT_LIBADD@ \
	@LIBCNOTIFY_LIBADD@ \
	@LIBCLOCALE_LIBADD@ \
	@LIBCDATA_LIBADD@ \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_tools_output_SOURCES = \
	../wrctools/wrctools_output.c ../wrctools/wrctools_output.h \
	wrc_test_libcerror.h \
	wrc_test_macros.h \
	wrc_test_tools_output.c \
	wrc_test_unused.h

wrc_test_tools_output_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@ \
	@LIBINTL@

wrc_test_tools_signal_SOURCES = \
	../wrctools/wrctools_signal.c ../wrctools/wrctools_signal.h \
	wrc_test_libcerror.h \
	wrc_test_macros.h \
	wrc_test_tools_signal.c \
	wrc_test_unused.h

wrc_test_tools_signal_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_version_information_resource_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_unused.h \
	wrc_test_version_information_resource.c

wrc_test_version_information_resource_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

wrc_test_version_values_SOURCES = \
	wrc_test_libcerror.h \
	wrc_test_libwrc.h \
	wrc_test_macros.h \
	wrc_test_memory.c wrc_test_memory.h \
	wrc_test_unused.h \
	wrc_test_version_values.c

wrc_test_version_values_LDADD = \
	../libwrc/libwrc.la \
	@LIBCERROR_LIBADD@

AUTOM4TE = autom4te
AUTOTEST = $(AUTOM4TE) --language=autotest

SUFFIXES = .at

.at:
	$(AM_V_GEN)rm -f $@ $@.tmp; \
	$(AUTOTEST) -I '$(srcdir)' -o $@.tmp $< && \
	mv $@.tmp $@

atconfig: $(top_builddir)/config.status
	cd $(top_builddir) && $(SHELL) ./config.status tests/$@

check-build: $(check_PROGRAMS)

check-local: $(check_AUTOTESTS)
	@fail=0; \
	for test_suite in $(check_AUTOTESTS); do \
		$(AM_TESTS_ENVIRONMENT) $(SHELL) "./$$test_suite" $(TESTSUITEFLAGS) || fail=1; \
		echo ""; \
	done; \
	exit $$fail

clean-local:
	for test_suite in $(check_AUTOTESTS); do \
		test ! -f "$$test_suite" || $(SHELL) "./$$test_suite" --clean; \
	done

package.m4: $(top_srcdir)/configure.ac
	$(AM_V_GEN):; \
	{ \
	  echo 'm4_define([AT_PACKAGE_NAME], [$(PACKAGE_NAME)])' ; \
	  echo 'm4_define([AT_PACKAGE_TARNAME], [$(PACKAGE_TARNAME)])' ; \
	  echo 'm4_define([AT_PACKAGE_VERSION], [$(PACKAGE_VERSION)])' ; \
	  echo 'm4_define([AT_PACKAGE_STRING], [$(PACKAGE_STRING)])' ; \
	  echo 'm4_define([AT_PACKAGE_BUGREPORT], [$(PACKAGE_BUGREPORT)])' ; \
	} > $@

test_inputs_libwrc.at: generate_test_inputs.sh
	$(SHELL) $(srcdir)/generate_test_inputs.sh $(PACKAGE_NAME) libwrc

test_inputs_pywrc.at: generate_test_inputs.sh
	$(SHELL) $(srcdir)/generate_test_inputs.sh $(PACKAGE_NAME) pywrc

test_inputs_wrcinfo.at: generate_test_inputs.sh
	$(SHELL) $(srcdir)/generate_test_inputs.sh $(PACKAGE_NAME) wrcinfo

test_library: \
	package.m4 \
	test_inputs_libwrc.at \
	test_library.at \
	test_macros.at

test_manpages: \
	package.m4 \
	test_manpages.at

test_python_module: \
	package.m4 \
	test_inputs_pywrc.at \
	test_macros.at \
	test_python_module.at

test_tools: \
	package.m4 \
	test_inputs_wrcinfo.at \
	test_macros.at \
	test_tools.at

EXTRA_DIST = \
	$(check_SCRIPTS) \
	generate_test_inputs.sh \
	package.m4 \
	test_library.at \
	test_macros.at \
	test_manpages.at \
	test_python_module.at \
	test_tools.at

CLEANFILES = \
	$(check_AUTOTESTS) \
	*.exe \
	*.tmp \
	notify_stream.log \
	test_inputs_*.at

DISTCLEANFILES = \
	*.log \
	atconfig \
	Makefile \
	Makefile.in

