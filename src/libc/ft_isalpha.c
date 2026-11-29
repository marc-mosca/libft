/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:04:22 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/29 18:06:21 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Checks whether a character is an alphabetic letter.
 *
 * @param c The character to check.
 * @return True if the character is an alphabetic letter (A-Z or a-z), false
 * otherwise.
 */
bool ft_isalpha(unsigned char c)
{
    return (ft_isupper(c) == true || ft_islower(c) == true);
}
