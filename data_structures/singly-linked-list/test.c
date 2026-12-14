/*
	Copyright (C) 2026 Darwin Ramesh (darwinr on codeberg)

	Permission to use, copy, modify, and/or distribute this software for any
	purpose with or without fee is hereby granted.

	THE SOFTWARE IS PROVIDED "AS IS" AND THE AUTHOR DISCLAIMS ALL WARRANTIES WITH
	REGARD TO THIS SOFTWARE INCLUDING ALL IMPLIED WARRANTIES OF MERCHANTABILITY
	AND FITNESS. IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR ANY SPECIAL, DIRECT,
	INDIRECT, OR CONSEQUENTIAL DAMAGES OR ANY DAMAGES WHATSOEVER RESULTING FROM
	LOSS OF USE, DATA OR PROFITS, WHETHER IN AN ACTION OF CONTRACT, NEGLIGENCE OR
	OTHER TORTIOUS ACTION, ARISING OUT OF OR IN CONNECTION WITH THE USE OR
	PERFORMANCE OF THIS SOFTWARE.

	Contact me for any enquiries at darwinramesh2110@gmail.com or darwinramesh2110@proton.me
*/

#include "list.h"
#include <assert.h>
#include <stdio.h>
#include <limits.h>

static void test_empty_display (void) {
	list_t *list = init_list();
	display_list(list);
	free_list(&list);
	assert(list == NULL);
	fprintf(stdout, ">>Test_empty_display compiled with no errors. Not free of semantic errors, audit stdout contents.\n");
	return;
}

static void test_one_element_display (void) {
	list_t *list = init_list();
	append_list(list, 12);
	display_list(list);
	free_list(&list);
	assert(list == NULL);
	fprintf(stdout, ">>Test_one_element_display compiled with no errors. Not free of semantic errors, audit stdout contents.\n");
	return;
}

static void test_double_free(void) {
	list_t *list = init_list();
	append_list(list, 12);
	free_list(&list);
	assert(list == NULL);
	free_list(&list);
	assert(list == NULL);
	fprintf(stdout, ">>Test_double_free compiled with no errors. Not free of semantic errors, audit stdout contents.\n");
	return;
}

static void test_free_empty(void) {
	list_t *list = init_list();
	free_list(&list);
	assert(list == NULL);
	fprintf(stdout, ">>Test_free_empty compiled with no errors. Not free of semantic errors, audit stdout contents.\n");
	return;
}

static void test_5_elements(void){
	list_t *list = init_list();
	append_list(list, 1);
	append_list(list, 1);
	append_list(list, 1);
	append_list(list, 1);
	append_list(list, 1);
	display_list(list);
	free_list(&list);
	assert(list == NULL);
	fprintf(stdout, ">>Test_5_elements compiled. Not free of semantic errors, audit stdout contents.\n");
}

static void test_null_display(void) {
	list_t *list = NULL;
	display_list(list);
	fprintf(stdout, ">>Test_null_display compiled. Not free of semantic errors, audit stdout contents.\n");
}

static void test_overflow_bounds(void) {
	list_t *list = init_list();
	append_list(list, INT_MAX);
	append_list(list, INT_MIN);
	display_list(list);
	free_list(&list);
	assert(list == NULL);
	fprintf(stdout, ">>Test_overflow_bounds compiled. Not free of semantic errors, audit stdout contents.\n");
}

int main (void) {
	test_empty_display();
	test_one_element_display();
	test_double_free();
	test_free_empty();
	test_5_elements();
	test_null_display();
	test_overflow_bounds();
	return 0;
}
