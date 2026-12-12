/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:03:32 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/12 17:17:53 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int ac, char **av)
{
  t_lst *a;
  t_lst *b;
  t_flags flag;
  int i;

  i = 1;
  a = NULL;
  b = NULL;
  flags_to_zero(&flag);
  while(i < ac)
  {
    if(is_flag(av[i]))
    {
      if(!active_flag(av[i], &flag))
        //error_free_lst();
    }
    else 
    {
      parse_numbers(av[i], &a);
    }
    i++;
  }
}
