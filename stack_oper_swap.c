/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_oper_swap.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-musl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:42:40 by aal-musl          #+#    #+#             */
/*   Updated: 2026/12/28 15:26:57 by mabutair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap(t_stack *stack)
{
	int	num;
	int	idx;

	if (stack == NULL || stack->size == 0 || stack->size == 1)
		return (-1);
	num = stack->top->value;
	idx = stack->top->index;
	stack->top->value = stack->top->next->value;
	stack->top->index = stack->top->next->index;
	stack->top->next->value = num;
	stack->top->next->index = idx;
	return (0);
}

int	sa(t_stack *stack_a, int *counter)
{
	if (swap(stack_a) == -1)
		return (0);
	ft_putendl_fd("sa", 1);
	(*counter)++;
	return (1);
}

int	sb(t_stack *stack_b, int *counter)
{
	if (swap(stack_b) == -1)
		return (0);
	ft_putendl_fd("sb", 1);
	(*counter)++;
	return (1);
}

int	ss(t_stack *stack_a, t_stack *stack_b, int *counter)
{
	int	a;
	int	b;

	a = swap(stack_a);
	b = swap(stack_b);
	if (a == 0 || b == 0)
	{
		ft_putendl_fd("ss", 1);
		(*counter)++;
		return (1);
	}
	return (0);
}
