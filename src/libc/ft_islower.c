/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_islower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:02:25 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/29 18:06:26 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Checks whether a character is a lowercase letter.
 *
 * @param c The character to check.
 * @return True if the character is a lowercase letter (a-z), false otherwise.
 */
bool    ft_islower(unsigned char c)
{
    return (c >= 'a' && c <= 'z');
}
