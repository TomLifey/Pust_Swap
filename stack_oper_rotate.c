/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_oper_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-musl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:38:16 by aal-musl          #+#    #+#             */
/*   Updated: 2026/12/08 21:40:08 by aal-musl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate(t_stack *stack)
{
	t_node	*tmp;

	if (stack == NULL || stack->size == 0 || stack->size == 1)
		return (-1);
	tmp = stack->top;
	stack->top->next->prev = NULL;
	stack->top = stack->top->next;
	stack->bottom->next = tmp;
	tmp->prev = stack->bottom;
	stack->bottom = tmp;
	stack->bottom->next = NULL;
	return (0);
}

int	ra(t_stack *stack_a, int *counter)
{
	if (rotate(stack_a) == 0)
	{
		ft_putendl_fd("ra", 1);
		(*counter)++;
		return (1);
	}
	return (0);
}

int	rb(t_stack *stack_b, int *counter)
{
	if (rotate(stack_b) == 0)
	{
		ft_putendl_fd("rb", 1);
		(*counter)++;
		return (1);
	}
	return (0);
}

int	rr(t_stack *stack_a, t_stack *stack_b, int *counter)
{
	int	a;
	int	b;

	a = rotate(stack_a);
	b = rotate(stack_b);
	if (a == 0 || b == 0)
	{
		ft_putendl_fd("rr", 1);
		(*counter)++;
		return (1);
	}
	return (0);
}
