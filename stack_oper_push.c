/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_oper_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-musl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:40:48 by aal-musl          #+#    #+#             */
/*   Updated: 2026/12/08 21:42:19 by aal-musl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

void	ft_putendl_fd(char *s, int fd)
{
	if (s == NULL)
		return ;
	write(fd, s, ft_strlen(s));
	write(fd, "\n", 1);
}

int	pa(t_stack *stack_a, t_stack *stack_b, int *counter)
{
	t_node	*tmp;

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
	(*counter)++;
	return (1);
}

int	pb(t_stack *stack_a, t_stack *stack_b, int *counter)
{
	t_node	*tmp;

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
	(*counter)++;
	return (1);
}
