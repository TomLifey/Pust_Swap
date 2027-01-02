/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_to_b.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aal-musl <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 01:36:03 by aal-musl          #+#    #+#             */
/*   Updated: 2027/01/02 01:36:05 by aal-musl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rank_nodes(t_stack *a)
{
	t_node	*current;
	t_node	*compared;
	int		i;

	if (a == NULL)
		return ;
	current = a->top;
	while (current != NULL)
	{
		i = 0;
		compared = a->top;
		while (compared != NULL)
		{
			if (current->value > compared->value)
				i++;
			compared = compared->next;
		}
		current->index = i;
		current = current->next;
	}
}

static void	initiate_chunks(t_stack *a, t_chunks *chunks)
{
	if (a == NULL || a->size == 0)
		return ;
	chunks->count = ft_sqrt(a->size);
	chunks->size = a->size / chunks->count;
	chunks->remainder = a->size % chunks->count;
	if (chunks->remainder != 0)
		chunks->count++;
	chunks->current = 0;
	chunks->min = 0;
	chunks->max = chunks->size - 1;
}

static void	chunk_process(t_stack *a, t_stack *b,
	t_chunks *chunks, int *counter)
{
	int		moved;
	int		chunk_elements;
	int		chunk_mid;

	moved = 0;
	chunk_elements = chunks->max - chunks->min + 1;
	chunk_mid = (chunks->min + chunks->max) / 2;
	while (moved < chunk_elements && a->size > 0)
	{
		if (a->top->index >= chunks->min && a->top->index <= chunks->max)
		{
			if (a->top->index >= chunk_mid)
				pb(a, b, counter);
			else
			{
				pb(a, b, counter);
				rb(b, counter);
			}
			moved++;
		}
		else
			ra(a, counter);
	}
}

static void	update_chunk_boundaries(t_chunks *chunks)
{
	chunks->min = chunks->current * chunks->size;
	if (chunks->remainder != 0 && chunks->current == chunks->count - 1)
		chunks->max = chunks->min + chunks->remainder - 1;
	else
		chunks->max = chunks->min + chunks->size - 1;
}

void	move_to_b(t_stack *a, t_stack *b, int *counter)
{
	t_chunks	chunks;

	if (a == NULL || a->size == 0)
		return ;
	rank_nodes(a);
	initiate_chunks(a, &chunks);
	while (chunks.current < chunks.count)
	{
		chunk_process(a, b, &chunks, counter);
		chunks.current++;
		if (chunks.current < chunks.count)
			update_chunk_boundaries(&chunks);
	}
}
