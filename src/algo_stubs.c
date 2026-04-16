/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_stubs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:34:15 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 18:48:41 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	algo_medium(t_ps *ps)
{
	algo_simple(ps);
}

void	algo_adaptive(t_ps *ps)
{
	if (ps->disorder < 0.2)
		algo_simple(ps);
	else if (ps->disorder < 0.5)
		algo_medium(ps);
	else
		algo_complex(ps);
}
