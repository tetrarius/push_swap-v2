/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aravakia <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 18:03:22 by aravakia          #+#    #+#             */
/*   Updated: 2026/04/16 19:58:16 by aravakia         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

/*
** =========================
** STRUCTS
** =========================
*/

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	double		disorder;
	int			bench;
	int			sa_count;
	int			sb_count;
	int			ss_count;
	int			pa_count;
	int			pb_count;
	int			ra_count;
	int			rb_count;
	int			rr_count;
	int			rra_count;
	int			rrb_count;
	int			rrr_count;
}	t_ps;

/*
** =========================
** PARSING
** =========================
*/

int			parse_args(t_ps *ps, int argc, char **argv);

/*
** =========================
** STACK
** =========================
*/

void		stack_init(t_stack *s);
void		stack_push_back(t_stack *s, int value);
void		stack_clear(t_stack *s);

/*
** =========================
** ERROR
** =========================
*/

void		error_exit(void);

/*
** =========================
** DISORDER
** =========================
*/

double		compute_disorder(t_stack *a);

/*
** =========================
** STRATEGY
** =========================
*/

t_strategy	select_strategy(t_ps *ps, int forced);

/*
** =========================
** ALGORITHMS
** =========================
*/

void		algo_simple(t_ps *ps);
void		algo_medium(t_ps *ps);
void		algo_complex(t_ps *ps);
void		algo_adaptive(t_ps *ps);
void		algo_small(t_ps *ps);

/*
** =========================
** OPERATIONS
** =========================
*/

void		sa(t_ps *ps);
void		sb(t_ps *ps);
void		ss(t_ps *ps);

void		pa(t_ps *ps);
void		pb(t_ps *ps);

void		ra(t_ps *ps);
void		rb(t_ps *ps);
void		rr(t_ps *ps);

void		rra(t_ps *ps);
void		rrb(t_ps *ps);
void		rrr(t_ps *ps);

/*
** =========================
** UTILS
** =========================
*/

int			is_sorted(t_stack *a);
long		ft_atol(const char *str);
int			ft_strncmp(const char *s1, const char *s2, size_t n);
void		free_all(t_ps *ps);
void		assign_indexes(t_stack *a);
char		**ft_split(const char *s);
void		print_bench(t_ps *ps);
void		ft_bzero(void *s, size_t n);
char		*get_strategy_name(t_strategy s);
int			total_ops(t_ps *ps);
void		put_str_fd(char *s, int fd);
void		put_nbr_fd(int n, int fd);
void		print_percent(double d);
#endif
