/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 14:29:12 by dikhalil          #+#    #+#             */
/*   Updated: 2025/12/03 15:27:06 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

int main()
{
    try
    {
        Intern someIntern;
        Bureaucrat bob("Bob", 1);
    
        AForm* form1 = someIntern.makeForm("shrubbery creation", "home");
        AForm* form2 = someIntern.makeForm("robotomy request", "Bender");
        AForm* form3 = someIntern.makeForm("presidential pardon", "Alice");
        AForm* form4 = someIntern.makeForm("unknown form", "target");
        if (form1) 
        { 
            form1->beSigned(bob);
            form1->execute(bob);
        }
        if (form2)
        {
            form2->beSigned(bob);
            form2->execute(bob);
        }
        if (form3)
        {
            form3->beSigned(bob);
            form3->execute(bob);
        }
        delete (form1);
        delete (form2);
        delete (form3);
        delete (form4);
    }
    catch (const std::exception& e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }
    return (0);
}