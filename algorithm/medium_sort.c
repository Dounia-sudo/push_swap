
#include "push_swap.h"

static int   ft_sqrt(int nb)
{
  long i;

  i = 1;
  while(i * i < nb)
    i++;
  if(i > 2147483647)
    return(0);
  return (i);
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

static void  push_back(t_stack **a, t_stack **b, t_bnch *bnch)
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
        rb(b, bnch);
    }
    else
    {
      while(*b != max_pos)
        rrb(b, bnch);
    }
    pa(a, b, bnch);
  }
}

void  medium_sort(t_stack **a, t_stack **b, t_bnch *bnch, int size)
{
  int chunk;
  int limit;
  int pushed;

  chunk = ft_sqrt(size);
  limit = chunk;
  pushed = 0;
  while(pushed < size)
  {
    if((*a)->index < limit)
    {
      pb(a, b, bnch);
      pushed++;
      if(pushed == limit)
        limit += chunk;
    }
    else 
      ra(a, bnch);
  }
  push_back(a, b, bnch);
}
