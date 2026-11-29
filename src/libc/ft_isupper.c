/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 17:51:11 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/29 18:06:31 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Checks whether a character is an uppercase letter.
 *
 * @param c The character to check.
 * @return True if the character is an uppercase letter (A-Z), false otherwise.
 */
bool ft_isupper(unsigned char c)
{
    return (c >= 'A' && c <= 'Z');
}
