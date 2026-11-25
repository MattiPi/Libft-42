/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpirozzi <mpirozzi@student.42firenze.it    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:56:23 by mpirozzi          #+#    #+#             */
/*   Updated: 2026/11/25 19:28:00 by mpirozzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

typedef struct s_result
{
	int	passed;
	int	total;
}	t_result;

typedef void	(*t_writer)(int, void *);

static void	check(t_result *result, const char *name, int success)
{
	result->total++;
	if (success)
		result->passed++;
	printf("[%s] %s\n", success ? "OK" : "FAIL", name);
}

static void	test_characters(t_result *result)
{
	check(result, "isalpha", ft_isalpha('Z') == 1 && ft_isalpha('4') == 0);
	check(result, "isdigit", ft_isdigit('7') == 1 && ft_isdigit('x') == 0);
	check(result, "isalnum", ft_isalnum('b') && ft_isalnum('3')
		&& !ft_isalnum('_'));
	check(result, "isascii boundaries", ft_isascii(0) && ft_isascii(127)
		&& !ft_isascii(-1) && !ft_isascii(128) && !ft_isascii(256));
	check(result, "isprint boundaries", ft_isprint(' ') && ft_isprint('~')
		&& !ft_isprint(31) && !ft_isprint(127) && !ft_isprint(288));
}

static void	test_memory(t_result *result)
{
	char	area[8];
	char	copy[8];
	char	move[8];

	check(result, "strlen", ft_strlen("Libft") == 5);
	check(result, "memset", ft_memset(area, 'x', 3) == area
		&& area[0] == 'x' && area[2] == 'x');
	ft_bzero(area, sizeof(area));
	check(result, "bzero", area[0] == 0 && area[7] == 0);
	check(result, "memcpy", ft_memcpy(copy, "hello", 6) == copy
		&& strcmp(copy, "hello") == 0);
	memcpy(move, "abcdef", 7);
	check(result, "memmove overlap", ft_memmove(move + 2, move, 4) == move + 2
		&& memcmp(move, "ababcd", 6) == 0);
}

static void	test_string_basics(t_result *result)
{
	char	dst[8];
	char	cat[8];

	memset(dst, 'x', sizeof(dst));
	check(result, "strlcpy size zero", ft_strlcpy(dst, "abc", 0) == 3
		&& dst[0] == 'x');
	check(result, "strlcpy copy", ft_strlcpy(dst, "abc", sizeof(dst)) == 3
		&& strcmp(dst, "abc") == 0);
	strcpy(cat, "42");
	check(result, "strlcat", ft_strlcat(cat, "libft", sizeof(cat)) == 7
		&& strcmp(cat, "42libft") == 0);
	check(result, "toupper", ft_toupper('a') == 'A' && ft_toupper('!') == '!');
	check(result, "tolower", ft_tolower('Z') == 'z' && ft_tolower('!') == '!');
}

static void	test_search_and_compare(t_result *result)
{
	const char	*text;
	const char	*haystack;
	char		bytes[4];
	char		high[2];
	char		low[2];

	text = "banana";
	haystack = "hello world";
	strcpy(bytes, "abc");
	high[0] = (char)0x80;
	high[1] = '\0';
	low[0] = 0x7f;
	low[1] = '\0';
	check(result, "strchr", ft_strchr(text, 'n') == text + 2
		&& ft_strchr(text, '\0') == text + 6);
	check(result, "strrchr", ft_strrchr(text, 'a') == text + 5);
	check(result, "strncmp bytes", ft_strncmp(high, low, 1) > 0);
	check(result, "strncmp terminator and zero length",
		ft_strncmp("same", "same", 5) == 0
		&& ft_strncmp("a", "b", 0) == 0);
	check(result, "memchr", ft_memchr(bytes, 'b', 3) == bytes + 1);
	check(result, "memcmp", ft_memcmp(high, low, 1) > 0);
	check(result, "strnstr", ft_strnstr(haystack, "world", 11) == haystack + 6
		&& ft_strnstr("hello", "world", 5) == NULL);
}

static void	test_alloc_and_convert(t_result *result)
{
	char	*copy;
	char	*number;
	int		*zeroes;
	void	*empty;

	check(result, "atoi", ft_atoi(" \t-214  ") == -214);
	zeroes = ft_calloc(4, sizeof(int));
	check(result, "calloc zeroed", zeroes && zeroes[0] == 0 && zeroes[3] == 0);
	free(zeroes);
	check(result, "calloc overflow", ft_calloc((size_t)-1, 2) == NULL);
	empty = ft_calloc(0, 4);
	check(result, "calloc zero size freeable", empty != NULL);
	free(empty);
	copy = ft_strdup("copy");
	check(result, "strdup", copy && strcmp(copy, "copy") == 0);
	free(copy);
	number = ft_itoa(INT_MIN);
	check(result, "itoa INT_MIN", number && strcmp(number, "-2147483648") == 0);
	free(number);
	number = ft_itoa(0);
	check(result, "itoa zero", number && strcmp(number, "0") == 0);
	free(number);
}

static void	free_words(char **words)
{
	size_t	i;

	i = 0;
	while (words && words[i])
		free(words[i++]);
	free(words);
}

static void	test_additional_strings(t_result *result)
{
	char	*value;
	char	**words;

	value = ft_substr("abcdef", 2, 3);
	check(result, "substr", value && strcmp(value, "cde") == 0);
	free(value);
	value = ft_substr("abc", 7, 2);
	check(result, "substr past end", value && value[0] == '\0');
	free(value);
	value = ft_strjoin("42", " school");
	check(result, "strjoin", value && strcmp(value, "42 school") == 0);
	free(value);
	value = ft_strtrim("..hello..", ".");
	check(result, "strtrim", value && strcmp(value, "hello") == 0);
	free(value);
	words = ft_split(",alpha,,beta,", ',');
	check(result, "split", words && words[0] && words[1] && !words[2]
		&& strcmp(words[0], "alpha") == 0 && strcmp(words[1], "beta") == 0);
	free_words(words);
}

static char	map_character(unsigned int index, char c)
{
	if (index % 2 == 0)
		return ((char)ft_toupper(c));
	return (c);
}

static void	uppercase_character(unsigned int index, char *c)
{
	(void)index;
	*c = (char)ft_toupper(*c);
}

static void	test_string_callbacks(t_result *result)
{
	char	*value;
	char	in_place[4];

	value = ft_strmapi("abcd", map_character);
	check(result, "strmapi", value && strcmp(value, "AbCd") == 0);
	free(value);
	strcpy(in_place, "abc");
	ft_striteri(in_place, uppercase_character);
	check(result, "striteri", strcmp(in_place, "ABC") == 0);
}

static void	write_character(int fd, void *data)
{
	ft_putchar_fd(*(char *)data, fd);
}

static void	write_string(int fd, void *data)
{
	ft_putstr_fd((char *)data, fd);
}

static void	write_line(int fd, void *data)
{
	ft_putendl_fd((char *)data, fd);
}

static void	write_number(int fd, void *data)
{
	ft_putnbr_fd(*(int *)data, fd);
}

static int	captured_output(t_writer writer, void *data, const char *expected)
{
	char	buffer[128];
	int		fds[2];
	ssize_t	length;

	if (pipe(fds) == -1)
		return (0);
	writer(fds[1], data);
	close(fds[1]);
	length = read(fds[0], buffer, sizeof(buffer) - 1);
	close(fds[0]);
	if (length < 0)
		return (0);
	buffer[length] = '\0';
	return (strcmp(buffer, expected) == 0);
}

static void	test_fd_functions(t_result *result)
{
	char	c;
	int		number;

	c = 'X';
	number = 12345;
	check(result, "putnbr_fd positive",
		captured_output(write_number, &number, "12345"));
	number = INT_MIN;
	check(result, "putchar_fd", captured_output(write_character, &c, "X"));
	check(result, "putstr_fd", captured_output(write_string, "libft", "libft"));
	check(result, "putendl_fd", captured_output(write_line, "libft", "libft\n"));
	check(result, "putnbr_fd INT_MIN",
		captured_output(write_number, &number, "-2147483648"));
}

static void	*increment_content(void *content)
{
	int	*value;

	value = malloc(sizeof(int));
	if (value)
		*value = *(int *)content + 1;
	return (value);
}

static void	free_content(void *content)
{
	free(content);
}

static void	increment_in_place(void *content)
{
	(*(int *)content)++;
}

static void	mark_deleted(void *content)
{
	*(int *)content = 0;
}

static void	test_lists(t_result *result)
{
	int		a;
	int		b;
	int		c;
	t_list	*list;
	t_list	*tail;
	t_list	*mapped;

	a = 1;
	b = 2;
	c = 3;
	list = ft_lstnew(&a);
	check(result, "lstnew", list && list->content == &a && !list->next);
	if (!list)
		return ;
	ft_lstadd_front(&list, ft_lstnew(&b));
	tail = ft_lstnew(&c);
	ft_lstadd_back(&list, tail);
	check(result, "lstadd_front/back", list->content == &b
		&& ft_lstlast(list) == tail);
	check(result, "lstsize/lstlast", ft_lstsize(list) == 3
		&& ft_lstlast(list)->content == &c);
	ft_lstiter(list, increment_in_place);
	check(result, "lstiter", b == 3 && a == 2 && c == 4);
	mapped = ft_lstmap(list, increment_content, free_content);
	check(result, "lstmap transforms contents", mapped && mapped->next
		&& mapped->next->next && mapped->content && mapped->next->content
		&& mapped->next->next->content && *(int *)mapped->content == 4
		&& *(int *)mapped->next->content == 3
		&& *(int *)mapped->next->next->content == 5);
	ft_lstclear(&mapped, free_content);
	check(result, "lstclear empties list", mapped == NULL);
	ft_lstclear(&list, NULL);
	check(result, "lstclear accepts null deleter", list == NULL);
	ft_lstclear(NULL, free_content);
	check(result, "lstclear accepts null list pointer", 1);
	a = 7;
	list = ft_lstnew(&a);
	ft_lstdelone(list, mark_deleted);
	check(result, "lstdelone calls deleter", a == 0);
}

int	main(void)
{
	t_result	result;

	result.passed = 0;
	result.total = 0;
	test_characters(&result);
	test_memory(&result);
	test_string_basics(&result);
	test_search_and_compare(&result);
	test_alloc_and_convert(&result);
	test_additional_strings(&result);
	test_string_callbacks(&result);
	test_fd_functions(&result);
	test_lists(&result);
	printf("\n%d/%d tests passed\n", result.passed, result.total);
	return (result.passed != result.total);
}
