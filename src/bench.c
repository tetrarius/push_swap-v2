/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 19:14:00 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 19:50:53 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_swap_push(t_ps *ps)
{
	put_str_fd("sa:", 2);
	put_nbr_fd(ps->sa_count, 2);
	put_str_fd(" sb:", 2);
	put_nbr_fd(ps->sb_count, 2);
	put_str_fd(" ss:", 2);
	put_nbr_fd(ps->ss_count, 2);
	write(2, "\n", 1);
	put_str_fd("pa:", 2);
	put_nbr_fd(ps->pa_count, 2);
	put_str_fd(" pb:", 2);
	put_nbr_fd(ps->pb_count, 2);
	write(2, "\n", 1);
}

static void	print_rotate(t_ps *ps)
{
	put_str_fd("ra:", 2);
	put_nbr_fd(ps->ra_count, 2);
	put_str_fd(" rb:", 2);
	put_nbr_fd(ps->rb_count, 2);
	put_str_fd(" rr:", 2);
	put_nbr_fd(ps->rr_count, 2);
	write(2, "\n", 1);
	put_str_fd("rra:", 2);
	put_nbr_fd(ps->rra_count, 2);
	put_str_fd(" rrb:", 2);
	put_nbr_fd(ps->rrb_count, 2);
	put_str_fd(" rrr:", 2);
	put_nbr_fd(ps->rrr_count, 2);
	write(2, "\n", 1);
}

void	print_bench(t_ps *ps)
{
	if (!ps->bench)
		return ;
	put_str_fd("[bench]\n", 2);
	put_str_fd("disorder: ", 2);
	print_percent(ps->disorder);
	put_str_fd("strategy: ", 2);
	put_str_fd(get_strategy_name(ps->strategy), 2);
	write(2, "\n", 1);
	put_str_fd("total ops: ", 2);
	put_nbr_fd(total_ops(ps), 2);
	write(2, "\n", 1);
	print_swap_push(ps);
	print_rotate(ps);
}
