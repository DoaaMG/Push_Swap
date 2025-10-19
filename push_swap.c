/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doaamabr <doaamabr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 15:21:33 by doaamabr          #+#    #+#             */
/*   Updated: 2025/09/17 19:41:46 by doaamabr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_node *s)
{
	while (s && s->next)
	{
		if (s->value > s->next->value)
			return (0);
		s = s->next;
	}
	return (1);
}

t_node	*parse_stack(int argc, char **argv)
{
	char	*parse;
	char	**tab;
	t_node	*stack;
	int		size;

	if (argc < 2)
		return (0);
	parse = join_args(argv);
	if (!parse || !check_nmbr(parse))
		error_exit(parse, NULL, NULL);
	tab = ft_split(parse, ' ');
	if (!tab)
		error_exit(parse, tab, NULL);
	size = 0;
	while (tab[size])
		size++;
	if (!check_duplicate(tab))
		error_exit(parse, tab, NULL);
	stack = create_stack(tab, size);
	if (!stack)
		error_exit(parse, tab, NULL);
	free_tab(tab);
	free(parse);
	return (stack);
}

int	check_sorted_and_exit(t_node *stack)
{
	if (is_sorted(stack))
	{
		free_stack(stack);
		return (1);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;

	b = NULL;
	a = parse_stack(argc, argv);
	if (!a)
		return (0);
	if (check_sorted_and_exit(a))
		return (0);
	radix_sort(&a, &b);
	free_stack(a);
	free_stack(b);
	return (0);
}
