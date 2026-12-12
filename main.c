/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:03:32 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/12 14:49:10 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int ac, char **av)
{
  //t_lst *a;
  //t_lst *b;
  t_flags flag;
  int i;

  i = 1;
  flags_to_zero(&flag);
  while(i < ac)
  {
    if(is_flag(av[i]))
    {
      if(!active_flag(av[i], &flag))
        printf("not valid flag");// hna ila kan flag machi valid kanktbo Error f stdrr
    }
    i++;
  }
}
