/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doaamabr <doaamabr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 16:08:14 by doaamabr          #+#    #+#             */
/*   Updated: 2025/09/08 21:18:50 by doaamabr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*add_space(char *str)
{
	char	*temp;

	temp = ft_strjoin(str, " ");
	if (!temp)
	{
		free(str);
		error_exit(NULL, NULL, NULL);
	}
	free(str);
	return (temp);
}

char	*join_args(char **av)
{
	char	*parse;
	int		i;
	char	*temp;

	i = 1;
	parse = ft_strdup("");
	if (!parse)
		error_exit(NULL, NULL, NULL);
	while (av[i] != NULL)
	{
		temp = ft_strjoin(parse, av[i]);
		if (!temp)
			error_exit(parse, NULL, NULL);
		free(parse);
		parse = temp;
		if (av[i + 1] != NULL)
			parse = add_space(parse);
		i++;
	}
	return (parse);
}

int	check_nmbr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '+' || str[i] == '-')
		{
			if (!ft_isdigit(str[i + 1]))
				return (0);
			if (i > 0 && (str[i - 1] == '+' || str[i - 1] == '-'))
				return (0);
		}
		else if (!ft_isdigit(str[i]) && str[i] != ' ')
			return (0);
		i++;
	}
	if (i > 0 && (str[i - 1] == '+' || str[i - 1] == '-'))
		return (0);
	return (1);
}

int	check_duplicate(char **tab)
{
	int	i;
	int	j;

	i = 0;
	while (tab[i])
	{
		j = i + 1;
		while (tab[j])
		{
			if (ft_atoi(tab[i]) == ft_atoi(tab[j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
