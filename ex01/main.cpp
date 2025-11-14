/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dikhalil <dikhalil@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 14:29:12 by dikhalil          #+#    #+#             */
/*   Updated: 2025/11/14 17:57:18 by dikhalil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main(void)
{
    try
    {
        Bureaucrat Diana("Diana", 1);
        Bureaucrat Sara("sara", 1);
        Bureaucrat Lara("lara", 60);
        Form leaveForm("LeaveForm", 1, 1);
        Form permissionForm("PermissionForm", 50, 50);
        std::cout << leaveForm << std::endl;
        std::cout << "------------------" << std::endl;
        std::cout << Diana << std::endl;
        std::cout << "------------------" << std::endl;
        Diana.signForm(leaveForm);
        std::cout << "------------------" << std::endl;
        std::cout << leaveForm << std::endl;
        std::cout << "------------------" << std::endl;
        Sara.signForm(leaveForm);
        std::cout << "------------------" << std::endl;
        std::cout << permissionForm << std::endl;
        std::cout << "------------------" << std::endl;
        Lara.signForm(permissionForm);
        std::cout << "------------------" << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception : " << e.what() << std::endl;
    }
    return (0);
}