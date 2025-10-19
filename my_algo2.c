/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_algo2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doaamabr <doaamabr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 19:29:17 by doaamabr          #+#    #+#             */
/*   Updated: 2025/09/08 14:41:57 by doaamabr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_node **stack_a)
{
	int	first;
	int	second;
	int	third;

	first = (*stack_a)->value;
	second = (*stack_a)->next->value;
	third = (*stack_a)->next->next->value;
	if (first < second && second < third)
		return ;
	else if (first > second && first < third)
		sa(stack_a);
	else if (first > second && second > third)
	{
		sa(stack_a);
		rra(stack_a);
	}
	else if (first > second && first > third && second < third)
		ra(stack_a);
	else if (first < second && first > third)
		rra(stack_a);
	else if (first < second && second > third)
	{
		sa(stack_a);
		ra(stack_a);
	}
}

static void	process_bit(t_node **stack_a, t_node **stack_b, int size, int bit)
{
	int	j;

	j = 0;
	while (j < size)
	{
		if ((((*stack_a)->index >> bit) & 1) == 1)
			ra(stack_a);
		else
			pb(stack_a, stack_b);
		j++;
	}
}

int	stack_size(t_node *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

static int	count_bits_needed(int size)
{
	int	max_index;
	int	bits;

	max_index = size - 1;
	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

void	radix_sort(t_node **stack_a, t_node **stack_b)
{
	int	i;
	int	bits;
	int	size;

	size = stack_size(*stack_a);
	if (size == 2 && (*stack_a)->value > (*stack_a)->next->value)
	{
		sa(stack_a);
		return ;
	}
	if (size == 3)
	{
		sort_three(stack_a);
		return ;
	}
	index_stack(*stack_a, size);
	bits = count_bits_needed(size);
	i = 0;
	while (i < bits)
	{
		process_bit(stack_a, stack_b, size, i);
		while (*stack_b)
			pa(stack_a, stack_b);
		i++;
	}
}
