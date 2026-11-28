#include "libft.h"

#include <limits.h>
#include <stdio.h>

static void	print_title(const char *title)
{
	printf("\n=== %s ===\n", title);
}

static char	map_character(unsigned int index, char c)
{
	if (index % 2 == 0)
		return (char)ft_toupper((unsigned char)c);
	return (c);
}

static void	map_in_place(unsigned int index, char *c)
{
	(void)index;
	*c = (char)ft_toupper((unsigned char)*c);
}

static void	*increment_content(void *content)
{
	int	*copy;

	copy = malloc(sizeof(int));
	if (!copy)
		return (NULL);
	*copy = *(int *)content + 1;
	return (copy);
}

static void	free_content(void *content)
{
	free(content);
}

static void	increment_in_place(void *content)
{
	(*(int *)content)++;
}

static void	do_nothing(void *content)
{
	(void)content;
}

static void	print_part_one(void)
{
	char	src[] = "hello";
	char	dst[32];
	char	bytes[] = "abcdef";
	char	*haystack;
	int		*zeroes;
	char	*copy;

	print_title("Part 1 - Libc functions");
	printf("ft_isalpha('A') = %d | ft_isalpha('1') = %d\n",
		ft_isalpha('A'), ft_isalpha('1'));
	printf("ft_isdigit('7') = %d | ft_isdigit('a') = %d\n",
		ft_isdigit('7'), ft_isdigit('a'));
	printf("ft_isalnum('x') = %d | ft_isalnum('_') = %d\n",
		ft_isalnum('x'), ft_isalnum('_'));
	printf("ft_isascii(127) = %d | ft_isascii(128) = %d\n",
		ft_isascii(127), ft_isascii(128));
	printf("ft_isprint(' ') = %d | ft_isprint(31) = %d\n",
		ft_isprint(' '), ft_isprint(31));

	printf("ft_strlen(\"Libft\") = %zu\n", ft_strlen("Libft"));
	ft_memset(dst, 'x', 5);
	dst[5] = '\0';
	printf("ft_memset(..., 'x', 5) = %s\n", dst);
	ft_bzero(dst, 5);
	printf("ft_bzero(..., 5) = %d%d%d%d%d\n",
		dst[0], dst[1], dst[2], dst[3], dst[4]);
	ft_memcpy(dst, src, 6);
	printf("ft_memcpy(..., \"hello\", 6) = %s\n", dst);
	ft_memmove(bytes + 2, bytes, 4);
	printf("ft_memmove overlap = %s\n", bytes);

	dst[0] = '\0';
	printf("ft_strlcpy(dst, \"libft\", 32) = %zu, dst = %s\n",
		ft_strlcpy(dst, "libft", sizeof(dst)), dst);
	ft_strlcpy(dst, "42", sizeof(dst));
	printf("ft_strlcat(\"42\", \"libft\", 32) = %zu, dst = %s\n",
		ft_strlcat(dst, "libft", sizeof(dst)), dst);
	printf("ft_toupper('a') = %c | ft_tolower('Z') = %c\n",
		ft_toupper('a'), ft_tolower('Z'));

	haystack = "banana";
	printf("ft_strchr(\"banana\", 'n') = %s\n", ft_strchr(haystack, 'n'));
	printf("ft_strrchr(\"banana\", 'a') = %s\n", ft_strrchr(haystack, 'a'));
	printf("ft_strncmp(\"abc\", \"abd\", 3) = %d\n",
		ft_strncmp("abc", "abd", 3));
	printf("ft_memchr(\"abcdef\", 'd', 6) = %s\n",
		(char *)ft_memchr("abcdef", 'd', 6));
	printf("ft_memcmp(\"abc\", \"abd\", 3) = %d\n",
		ft_memcmp("abc", "abd", 3));
	printf("ft_strnstr(\"hello world\", \"world\", 11) = %s\n",
		ft_strnstr("hello world", "world", 11));
	printf("ft_atoi(\"  -42\") = %d\n", ft_atoi("  -42"));

	zeroes = ft_calloc(4, sizeof(int));
	printf("ft_calloc(4, sizeof(int)) = %d %d %d %d\n",
		zeroes[0], zeroes[1], zeroes[2], zeroes[3]);
	free(zeroes);
	copy = ft_strdup("copied");
	printf("ft_strdup(\"copied\") = %s\n", copy);
	free(copy);
}

static void	free_split(char **parts)
{
	size_t	i;

	i = 0;
	while (parts && parts[i])
		free(parts[i++]);
	free(parts);
}

static void	print_part_two(void)
{
	char	*value;
	char	**parts;
	char	text[] = "abc";
	size_t	i;

	print_title("Part 2 - Additional functions");
	value = ft_substr("abcdef", 2, 3);
	printf("ft_substr(\"abcdef\", 2, 3) = %s\n", value);
	free(value);

	value = ft_strjoin("Hello", " 42");
	printf("ft_strjoin(\"Hello\", \" 42\") = %s\n", value);
	free(value);

	value = ft_strtrim("..hello..", ".");
	printf("ft_strtrim(\"..hello..\", \".\") = %s\n", value);
	free(value);

	parts = ft_split(",alpha,,beta,", ',');
	printf("ft_split(\",alpha,,beta,\", ',') =");
	i = 0;
	while (parts && parts[i])
		printf(" [%s]", parts[i++]);
	printf("\n");
	free_split(parts);

	value = ft_itoa(-2147483648);
	printf("ft_itoa(-2147483648) = %s\n", value);
	free(value);

	value = ft_strmapi("abcd", map_character);
	printf("ft_strmapi(\"abcd\") = %s\n", value);
	free(value);

	ft_striteri(text, map_in_place);
	printf("ft_striteri(\"abc\") = %s\n", text);

	printf("ft_putchar_fd('X', 1) = ");
	fflush(stdout);
	ft_putchar_fd('X', 1);
	printf("\n");
	printf("ft_putstr_fd(\"libft\", 1) = ");
	fflush(stdout);
	ft_putstr_fd("libft", 1);
	printf("\n");
	printf("ft_putendl_fd(\"line\", 1) = ");
	fflush(stdout);
	ft_putendl_fd("line", 1);
	printf("ft_putnbr_fd(-42, 1) = ");
	fflush(stdout);
	ft_putnbr_fd(-42, 1);
	printf("\n");
}

static void	print_part_three(void)
{
	int		a;
	int		b;
	int		c;
	t_list	*list;
	t_list	*mapped;
	t_list	*node;

	print_title("Part 3 - Linked list");
	a = 1;
	b = 2;
	c = 3;
	list = ft_lstnew(&a);
	node = ft_lstnew(&b);
	ft_lstadd_front(&list, node);
	node = ft_lstnew(&c);
	ft_lstadd_back(&list, node);

	printf("ft_lstsize(list) = %d\n", ft_lstsize(list));
	printf("ft_lstlast(list) -> content = %d\n",
		*(int *)ft_lstlast(list)->content);
	printf("ft_lstadd_front / ft_lstadd_back =");
	node = list;
	while (node)
	{
		printf(" %d", *(int *)node->content);
		node = node->next;
	}
	printf("\n");

	ft_lstiter(list, increment_in_place);
	printf("ft_lstiter(+1) =");
	node = list;
	while (node)
	{
		printf(" %d", *(int *)node->content);
		node = node->next;
	}
	printf("\n");

	mapped = ft_lstmap(list, increment_content, free_content);
	printf("ft_lstmap(+1) =");
	node = mapped;
	while (node)
	{
		printf(" %d", *(int *)node->content);
		node = node->next;
	}
	printf("\n");

	ft_lstclear(&mapped, free_content);
	printf("ft_lstclear(mapped) = %s\n", mapped == NULL ? "NULL" : "not NULL");
	ft_lstclear(&list, NULL);
	printf("ft_lstclear(list, NULL) = %s\n", list == NULL ? "NULL" : "not NULL");

	a = 7;
	list = ft_lstnew(&a);
	ft_lstdelone(list, do_nothing);
	printf("ft_lstdelone(&list) = executed\n");
}

int	main(void)
{
	print_part_one();
	print_part_two();
	print_part_three();
	return (0);
}
