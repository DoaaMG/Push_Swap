/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   my_algo.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doaamabr <doaamabr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 19:26:17 by doaamabr          #+#    #+#             */
/*   Updated: 2025/09/08 20:48:51 by doaamabr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*copy_values_to_array(t_node *stack, int size)
{
	int		*array;
	t_node	*tmp;
	int		i;

	i = 0;
	if (size <= 0 || !stack)
		return (NULL);
	array = malloc(sizeof(int) * size);
	if (!array)
		return (NULL);
	tmp = stack;
	while (tmp && i < size)
	{
		array[i] = tmp->value;
		tmp = tmp->next;
		i++;
	}
	if (i != size)
	{
		free(array);
		return (NULL);
	}
	return (array);
}

static void	buuble_sort_array(int *arr, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}

void	index_stack(t_node *stack, int size)
{
	int		*array;
	int		i;
	t_node	*temp;

	array = copy_values_to_array(stack, size);
	if (!array)
		error_exit(NULL, NULL, stack);
	buuble_sort_array(array, size);
	temp = stack;
	while (temp)
	{
		i = 0;
		while (i < size)
		{
			if (array[i] == temp->value)
			{
				temp->index = i;
				break ;
			}
			i++;
		}
		temp = temp->next;
	}
	free(array);
}
