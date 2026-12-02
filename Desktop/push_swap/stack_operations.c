/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-musl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:40:06 by aal-musl          #+#    #+#             */
/*   Updated: 2026/12/02 04:24:19 by aal-musl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t ft_strlen(const char *str)
{
	size_t i;
	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

static int swap(t_stack *stack)
{
	int num;
	if (stack == NULL || stack->size == 0 || stack->size == 1)
		return (-1);
	num = stack->top->value;
	stack->top->value = stack->top->next->value;
	stack->top->next->value = num;
	return (0);
}

void ft_putendl_fd(char *s, int fd)
{
	if (s == NULL)
		return;
	write(fd, s, ft_strlen(s));
	write(fd, "\n", 1);
}

int sa(t_stack *stack_a)
{
	if (swap(stack_a) == -1)
		return (0);
	ft_putendl_fd("sa", 1);
	return (1);
}

int sb(t_stack *stack_b)
{
	if (swap(stack_b) == -1)
		return (0);
	ft_putendl_fd("sb", 1);
	return (1);
}

int ss(t_stack *stack_a, t_stack *stack_b)
{
	int a;
	int b;

	a = swap(stack_a);
	b = swap(stack_b);
	if (a == 0 || b == 0)
	{
		ft_putendl_fd("ss", 1);
		return (1);
	}
	return (0);
}

static int rotate(t_stack *stack)
{
	t_node *tmp;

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

int ra(t_stack *stack_a)
{
	if (rotate(stack_a) == 0)
	{
		ft_putendl_fd("ra", 1);
		return (1);
	}
	return (0);
}

int rb(t_stack *stack_b)
{
	if (rotate(stack_b) == 0)
	{
		ft_putendl_fd("rb", 1);
		return (1);
	}
	return (0);
}

int rr(t_stack *stack_a, t_stack *stack_b)
{
	int a;
	int b;

	a = rotate(stack_a);
	b = rotate(stack_b);
	if (a == 0 || b == 0)
	{
		ft_putendl_fd("rr", 1);
		return (1);
	}
	return (0);
}

static int reverse_rotate(t_stack *stack)
{
	t_node *tmp;

	if (stack == NULL || stack->size == 0 || stack->size == 1)
		return (-1);
	tmp = stack->bottom;
	stack->bottom = tmp->prev;
	stack->bottom->next = NULL;
	tmp->next = stack->top;
	tmp->prev = NULL;
	stack->top->prev = tmp;
	stack->top = tmp;
	return (0);
}

int rra(t_stack *stack_a)
{
	if (reverse_rotate(stack_a) == 0)
	{
		ft_putendl_fd("rra", 1);
		return (1);
	}
	return (0);
}

int rrb(t_stack *stack_b)
{
	if (reverse_rotate(stack_b) == 0)
	{
		ft_putendl_fd("rrb", 1);
		return (1);
	}
	return (0);
}

int rrr(t_stack *stack_a, t_stack *stack_b)
{
	int a;
	int b;

	a = reverse_rotate(stack_a);
	b = reverse_rotate(stack_b);
	if (a == 0 || b == 0)
	{
		ft_putendl_fd("rrr", 1);
		return (1);
	}
	return (0);
}

int pa(t_stack *stack_a, t_stack *stack_b)
{
	t_node *tmp;

	if (stack_b == NULL || stack_a == NULL || stack_b->size == 0)
		return (0);
	tmp = stack_b->top;
	stack_b->top = tmp->next;
	if (stack_b->top != NULL)
		stack_b->top->prev = NULL;
	else
		stack_b->bottom = NULL;
	tmp->prev = NULL;
	tmp->next = stack_a->top;
	if (stack_a->top != NULL)
		stack_a->top->prev = tmp;
	else
		stack_a->bottom = tmp;
	stack_a->top = tmp;
	stack_a->size++;
	stack_b->size--;
	ft_putendl_fd("pa", 1);
	return (1);
}

int pb(t_stack *stack_a, t_stack *stack_b)
{
	t_node *tmp;

	if (stack_a == NULL || stack_b == NULL || stack_a->size == 0)
		return (0);
	tmp = stack_a->top;
	stack_a->top = tmp->next;
	if (stack_a->top != NULL)
		stack_a->top->prev = NULL;
	else
		stack_a->bottom = NULL;
	tmp->prev = NULL;
	tmp->next = stack_b->top;
	if (stack_b->top != NULL)
		stack_b->top->prev = tmp;
	else
		stack_b->bottom = tmp;
	stack_b->top = tmp;
	stack_b->size++;
	stack_a->size--;
	ft_putendl_fd("pb", 1);
	return (1);
}
