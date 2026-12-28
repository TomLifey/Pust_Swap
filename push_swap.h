/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabutair <mabutair@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 19:02:25 by mabutair          #+#    #+#             */
/*   Updated: 2026/12/26 16:13:24 by mabutair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdlib.h>
# include <unistd.h>
# include "libft/libft.h"

typedef struct s_node
{
	struct s_node	*prev;
	struct s_node	*next;
	int				value;
	int				index;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	t_node			*bottom;
	int				size;
}					t_stack;

void				init_stack(t_stack *stack);
t_node				*new_node(int value);
void				stack_add_bottom(t_stack *stack, t_node *node);
void				free_stack(t_stack *stack);
int					is_sorted(t_stack *a);
void				ft_putendl_fd(char *s, int fd);
size_t				ft_strlen(const char *str);
int					sa(t_stack *stack_a);
int					sb(t_stack *stack_b);
int					ss(t_stack *stack_a, t_stack *stack_b);
int					ra(t_stack *stack_a);
int					rb(t_stack *stack_b);
int					rr(t_stack *stack_a, t_stack *stack_b);
int					rra(t_stack *stack_a);
int					rrb(t_stack *stack_b);
int					rrr(t_stack *stack_a, t_stack *stack_b);
int					pa(t_stack *stack_a, t_stack *stack_b);
int					pb(t_stack *stack_a, t_stack *stack_b);
void				sort_simple(t_stack *a, t_stack *b);
void				sort_complex(t_stack *a, t_stack *b);

#endif
