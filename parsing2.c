/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doaamabr <doaamabr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 16:18:44 by doaamabr          #+#    #+#             */
/*   Updated: 2025/09/09 18:10:47 by doaamabr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atol(const char *str)
{
	long	result;
	int		sign;
	int		i;

	result = 0;
	sign = 1;
	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	if (str[i] == '+')
		i++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

int	check_overflow(const char *str)
{
	long	num;
	int		i;

	i = 0;
	if (!str || str[0] == '\0')
		return (0);
	num = ft_atol(str);
	if (num > INT_MAX || num < INT_MIN)
		return (0);
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '-' || str[i] == '+')
		i++;
	while (str[i] >= '0' && str[i] <= '9')
		i++;
	if (str[i] != '\0')
		return (0);
	return (1);
}

static void	add_node_end(t_node **stack, t_node *new)
{
	t_node	*temp;

	if (!(*stack))
		*stack = new;
	else
	{
		temp = *stack;
		while (temp->next)
			temp = temp->next;
		temp->next = new;
	}
}

t_node	*create_stack(char **tab, int size)
{
	t_node	*stack;
	t_node	*new;
	int		i;

	stack = NULL;
	i = 0;
	while (i < size)
	{
		if (!check_overflow(tab[i]))
		{
			free_stack(stack);
			return (NULL);
		}
		new = malloc(sizeof(t_node));
		if (!new)
		{
			free_stack(stack);
			return (NULL);
		}
		new->value = ft_atoi(tab[i]);
		new->next = NULL;
		add_node_end(&stack, new);
		i++;
	}
	return (stack);
}
