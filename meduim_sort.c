/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   meduim_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 18:27:44 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/25 21:50:32 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int     ft_chunks(int size)
{
    int     chunks;
    
    chunks = 1;
    while(chunks * chunks < size)
        chunks++;
    return (chunks);
}

static t_stack	*max(t_stack *a)
{
	t_stack	*max;
	t_stack	*current;

	current = a;
	max = current;
	while (current)
	{
		if (current->value > max->value)
			max = current;
		current = current->next;
	}
	return (max);
}
static int get_pos(t_stack *b, t_stack *max)
{
  int pos;

  pos = 0;
  while(b && b != max)
  {
    pos++;
    b = b->next;
  }
  return (pos);
}

static void  push_back(t_stack **a, t_stack **b)
{
  t_stack *max_pos;
  int pos;
  int size;

  while(*b)
  {
    max_pos = max(*b);
    pos = get_pos(*b, max_pos);
    size = stack_size(*b);
    if(pos < size / 2)
    {
      while(*b != max_pos)
        rb(b);
    }
    else
    {
      while(*b != max_pos)
        rrb(b);
    }
    pa(a, b);
  }
}

    
void    meduim_sort(t_stack **a, t_stack **b)
{
    int     chunk;
    int     pushed;
    int     limit;
    int     size;
    
    pushed = 0;
    size = stack_size(a);
    chunk = ft_chunks(size);
    limit = chunk;
    while(pushed < size)
    {
        if ((*a)->index < limit)
        {
            pb(a,b);
            pushed++;
            if (pushed == limit)
            limit += chunk;
        }
        else 
            ra(a);
    }
        push_back(a,b);
    }
