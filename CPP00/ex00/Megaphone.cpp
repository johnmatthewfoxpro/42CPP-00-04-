/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jfox <jfox.42angouleme@gmail.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 10:17:13 by jfox              #+#    #+#             */
/*   Updated: 2026/12/16 15:45:50 by jfox             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

std::string	uppercase(char *argv)
{
	std::cout << "test\n";
	int i = 0;
	std::string loud = argv;
	while (loud[i])
	{
		if (loud[i] <= 'a' || loud[i] >= 'z')
			loud[i] = loud[i] - 48;
		i++;
	}
	return (loud);
}

int	main(int argc, char **argv)
{
	int i = 1;
	if (argc < 2)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << "\n";
		return 0;
	}
	while (argv[i])
	{
		std::string speak = uppercase(argv[i]);
		std::cout << speak << "\n";
		i++;
	}
	return 0;
}