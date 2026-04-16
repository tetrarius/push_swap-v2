/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:18:52 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 19:11:20 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_number(const char *str)
{
	int	i;

	i = 0;
	if (!str[i])
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static void	check_duplicates(t_stack *a, int value)
{
	t_node	*tmp;

	tmp = a->top;
	while (tmp)
	{
		if (tmp->value == value)
			error_exit();
		tmp = tmp->next;
	}
}

static int	parse_one(t_ps *ps, char *arg)
{
	long	value;

	if (!is_number(arg))
		return (1);
	value = ft_atol(arg);
	if (value < INT_MIN || value > INT_MAX)
		return (1);
	check_duplicates(&ps->a, (int)value);
	stack_push_back(&ps->a, (int)value);
	return (0);
}

int	parse_args(t_ps *ps, int argc, char **argv)
{
	int		i;
	int		j;
	char	**split;

	i = 0;
	while (i < argc)
	{
		split = ft_split(argv[i]);
		j = 0;
		while (split[j])
		{
			if (parse_one(ps, split[j]) != 0)
				return (1);
			free(split[j]);
			j++;
		}
		free(split);
		i++;
	}
	return (0);
}
