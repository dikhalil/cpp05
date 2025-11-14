/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 18:10:11 by dikhalil          #+#    #+#             */
/*   Updated: 2025/11/14 20:19:45 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target) :
    AForm("ShrubberyCreationForm", 145, 137),
    _target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) :
    AForm(other),
    _target(other._target) {}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
        AForm::operator=(other); 
    return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
    std::cout << "ShrubberyCreationForm destructor called" << std::endl;
    
}

void ShrubberyCreationForm::action() const
{
    std::ofstream file((_target + "_shrubbery").c_str());
    if (!file)
    {
          std::cerr << "Error: Could not create file " 
                  << _target << "_shrubbery" << std::endl;
        return;
    }
    file    << "               ,@@@@@@@,\n"
            << "       ,,,.   ,@@@@@@/@@,  .oo8888o.\n"
            << "    ,&%%&%&&%,@@@@@/@@@@@@,8888\\88/8o\n"
            << "   ,%&\\%&&%&&%,@@@\\@@@/@@@88\\88888/88'\n"
            << "   %&&%&%&/%&&%@@\\@@/ /@@@88888\\88888'\n"
            << "  %&&%/ %&%%&&@@\\ V /@@' `88\\8 `/888'\n"
            << "   `&%\\ ` /%&'   |.|        \\ ' /'8'\n"
            << "       |o|       | |         | |\n"
            << "       |.|       | |         | |\n"
            << "  \\\\/ ._\\//_/__/  ,\\_//_\\/.  \\_//__/_\n";

    file.close();
}