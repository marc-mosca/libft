/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:22:21 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 17:56:31 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Checks whether a character belongs to the ASCII character set.
 *
 * @param c The character to check.
 * @return True if the character is within the ASCII range (0x00-0x7F),
 * false otherwise.
 */
bool	ft_isascii(int c)
{
	return (c >= ASCII_NUL && c <= ASCII_DEL);
}
