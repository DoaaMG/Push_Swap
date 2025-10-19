/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doaamabr <doaamabr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 15:14:28 by doaamabr          #+#    #+#             */
/*   Updated: 2025/09/08 14:19:41 by doaamabr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #pragma once // on a pas le droit a ca a cause de la norme
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

char				*add_space(char *str);
char				*join_args(char **av);
int					check_nmbr(char *str);
int					check_duplicate(char **tab);
long				ft_atol(const char *str);
int					check_overflow(const char *str);
void				free_tab(char **tab);

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

void				push(t_node **from, t_node **to);
void				pa(t_node **stack_a, t_node **stack_b);
void				pb(t_node **stack_a, t_node **stack_b);
void				swap(t_node **stack);
void				sa(t_node **stack_a);
void				sb(t_node **stack_b);
void				ss(t_node **stack_a, t_node **stack_b);
void				rotate(t_node **stack);
void				ra(t_node **stack_a);
void				rb(t_node **stack_b);
void				rr(t_node **stack_a, t_node **stack_b);
void				rev_rotate(t_node **stack);
void				rra(t_node **stack_a);
void				rrb(t_node **stack_b);
void				rrr(t_node **stack_a, t_node **stack_b);
t_node				*create_stack(char **tab, int size);
void				index_stack(t_node *stack, int size);
void				radix_sort(t_node **stack_a, t_node **stack_b);
void				sort_three(t_node **stack_a);
void				free_stack(t_node *stack);
void				error_exit(char *parse, char **tab, t_node *stack);
int					stack_size(t_node *stack);
t_node				*parse_stack(int argc, char **argv);
int					check_sorted_and_exit(t_node *stack);

#endif