/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:19:09 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/12 16:44:02 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_atoi(char *s, int *nb)
{
  int i;
  int sign;
  long res;

  i = 0;
  sign = 1;
  res = 0;
  if(s[i] == '-' || s[i] == '+')
  {
    if(s[i] == '-')
      sign = -1;
    i++;
  }
  while(s[i] >= '0' && s[i] <= '9')
  {
    res = (res * 10) + (s[i] - 48);
    if(sign == 1 && res > 2147483647)
      return (0); // ila kan number kbar mn int max machi valid
    if(sign == -1 && res > 2147483648)
      return (0); // ila kan number sghar mn int min machi valid
    i++;
  }
  *nb = (int)(res * sign);
  return (1);
}

