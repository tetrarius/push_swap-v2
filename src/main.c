/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:07:25 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 19:42:28 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_flag(t_ps *ps, char *arg, int forced)
{
	if (!ft_strncmp(arg, "--simple", 8))
		return (SIMPLE);
	else if (!ft_strncmp(arg, "--medium", 8))
		return (MEDIUM);
	else if (!ft_strncmp(arg, "--complex", 9))
		return (COMPLEX);
	else if (!ft_strncmp(arg, "--adaptive", 10))
		return (ADAPTIVE);
	else if (!ft_strncmp(arg, "--bench", 7))
		ps->bench = 1;
	else
		return (forced + 1000);
	return (forced);
}

static int	parse_flags(t_ps *ps, int argc, char **argv, int *start)
{
	int	i;
	int	forced;
	int	tmp;

	i = 1;
	forced = -1;
	ps->bench = 0;
	while (i < argc)
	{
		tmp = set_flag(ps, argv[i], forced);
		if (tmp == forced + 1000)
			break ;
		if (tmp >= 0 && tmp <= 3)
			forced = tmp;
		i++;
	}
	*start = i;
	return (forced);
}

static int	init_ps(t_ps *ps, int argc, char **argv, int *start)
{
	int	forced;

	stack_init(&ps->a);
	stack_init(&ps->b);
	forced = parse_flags(ps, argc, argv, start);
	if (parse_args(ps, argc - *start, argv + *start) != 0)
		error_exit();
	if (is_sorted(&ps->a))
	{
		free_all(ps);
		return (-1);
	}
	ps->disorder = compute_disorder(&ps->a);
	if (ps->a.size <= 5 && forced == -1)
	{
		algo_small(ps);
		ps->strategy = SIMPLE;
		print_bench(ps);
		free_all(ps);
		return (-1);
	}
	return (forced);
}

static void	run_algorithm(t_ps *ps)
{
	if (ps->strategy == SIMPLE)
		algo_simple(ps);
	else if (ps->strategy == MEDIUM)
		algo_medium(ps);
	else if (ps->strategy == COMPLEX)
		algo_complex(ps);
	else
		algo_adaptive(ps);
}

int	main(int argc, char **argv)
{
	t_ps	ps;
	int		start;
	int		forced;

	ft_bzero(&ps, sizeof(t_ps));
	if (argc < 2)
		return (0);
	forced = init_ps(&ps, argc, argv, &start);
	if (forced == -1)
		return (0);
	ps.strategy = select_strategy(&ps, forced);
	run_algorithm(&ps);
	print_bench(&ps);
	free_all(&ps);
	return (0);
}
