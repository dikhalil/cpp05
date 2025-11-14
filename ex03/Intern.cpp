/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 20:38:18 by dikhalil          #+#    #+#             */
/*   Updated: 2025/11/14 21:58:59 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{
    std::cout << "Intern constructor called" <<std::endl;
}

Intern::~Intern()
{
    std::cout << "Intern destructor called" <<std::endl;
}
Intern::Intern(const Intern& other)
{
    (void)other;
}
Intern& Intern::operator=(const Intern& other)
{
    (void)other;
    return (*this);
}

static AForm* createPresidential(std::string const &target)
{ 
    return (new PresidentialPardonForm(target)); 
}

static AForm* createRobotomy(std::string const &target)
{ 
    return (new RobotomyRequestForm(target)); 
}

static AForm* createShrubbery(std::string const &target)
{
     return (new ShrubberyCreationForm(target)); 
}

AForm *Intern::makeForm(std::string formName, std::string target)
{
    std::string formsName[3] =
    {
        "presidential pardon",
        "robotomy request",
        "shrubbery creation"
    };
    AForm *(*forms[3])(std::string const&) =
    {
        &createPresidential,
        &createRobotomy,
        &createShrubbery
    };
    for (int i = 0; i < 3; i++)
    {
        if (formName == formsName[i])
        {
            std::cout << "Intern creates " << formName << std::endl;
            return (forms[i](target));
        }
    }
    std::cout << "Error: Form \"" << formName << "\" does not exist!" << std::endl;
    return (NULL);    
    
}

std::ostream& operator<<(std::ostream& cout, const Intern& intern)
{
    (void)intern;
    cout << "Intern class instance" << std::endl;
    return (cout);
}
