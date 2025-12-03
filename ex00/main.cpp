/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 14:29:12 by dikhalil          #+#    #+#             */
/*   Updated: 2025/12/03 14:49:33 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main(void)
{
    try
    {
        Bureaucrat Diana("Diana", 1);
        std::cout << Diana << std::endl;
        Diana.incrementGrade();
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception for Diana: " << e.what() << std::endl;
    }
    try
    {
        Bureaucrat Leen("leen", 1);
        std::cout << Leen << std::endl;
        Leen.decrementGrade();
        std::cout << Leen << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << "Exception for Leen: " << e.what() << std::endl;
    }    
    try
    {
        Bureaucrat Lara("Lara", 0); 
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception for Lara: " << e.what() << std::endl;
    }
    try
    {
        Bureaucrat Sara("Sara", 160);
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception for Sara: " << e.what() << std::endl;
    }
    return (0);
}
