/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 14:29:12 by dikhalil          #+#    #+#             */
/*   Updated: 2025/11/14 20:37:47 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"

int main()
{
    try
    {
        Bureaucrat boss("Boss", 1);
        Bureaucrat mid("Middle", 70);
        Bureaucrat low("Low", 150);
        ShrubberyCreationForm shrub("home");
        RobotomyRequestForm robo("Diana");
        PresidentialPardonForm pardon("Arthur");

        std::cout << "\n--- Trying Shrubbery ---\n";
        std::cout << shrub << std::endl;
        low.signForm(shrub);
        low.executeForm(shrub);
        mid.signForm(shrub);
        mid.executeForm(shrub);
        boss.signForm(shrub);
        boss.executeForm(shrub);
        std::cout << "\n--- Trying Robotomy ---\n";
        std::cout << robo << std::endl;
        low.signForm(robo);
        low.executeForm(robo);
        mid.signForm(robo);
        mid.executeForm(robo);
        boss.signForm(robo);
        boss.executeForm(robo);
        std::cout << "\n--- Trying Pardon ---\n";
        std::cout << pardon << std::endl;
        low.signForm(pardon);
        low.executeForm(pardon);
        mid.signForm(pardon);
        mid.executeForm(pardon);
        boss.signForm(pardon);
        boss.executeForm(pardon);
        std::cout << "\n------------------------\n";

    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    return (0);
}