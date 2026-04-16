/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 19:46:42 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 19:46:49 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*get_strategy_name(t_strategy s)
{
	if (s == SIMPLE)
		return ("simple (O(n^2))");
	else if (s == MEDIUM)
		return ("medium (O(n*sqrt(n)))");
	else if (s == COMPLEX)
		return ("complex (O(n log n))");
	return ("adaptive");
}

int	total_ops(t_ps *ps)
{
	return (ps->sa_count + ps->sb_count + ps->ss_count
		+ ps->pa_count + ps->pb_count
		+ ps->ra_count + ps->rb_count + ps->rr_count
		+ ps->rra_count + ps->rrb_count + ps->rrr_count);
}

void	put_str_fd(char *s, int fd)
{
	while (*s)
		write(fd, s++, 1);
}

void	put_nbr_fd(int n, int fd)
{
	char	c;

	if (n >= 10)
		put_nbr_fd(n / 10, fd);
	c = (n % 10) + '0';
	write(fd, &c, 1);
}

void	print_percent(double d)
{
	int	val;

	val = (int)(d * 100);
	put_nbr_fd(val, 2);
	write(2, "%\n", 2);
}
