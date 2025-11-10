#include "phonebook.hpp"

void    start_PhoneBook()
{
    std::cout << "|******************************************************|\n|" << std::setw(55) << "|" << std::endl;
    std::cout << "|                  Welocome to phonenook               |\n|" << std::setw(55) << "|" << std::endl;
    std::cout << "|**********************   MENU   **********************|" << std::endl;
    std::cout << "|for save a new contact write --> ADD                  |" << std::endl;
    std::cout << "|for display a specific contact write --> SEARCH       |" << std::endl;
    std::cout << "|for exit write --> EXIT                               |" << std::endl;
    std::cout << "|******************************************************|\n" << std::endl;
}

static void    ft_eof()
{
    if (std::cin.eof())
    {
        std::cout << std::endl;
        exit(2);
    }
}

void Phonebook::add_contact(Phonebook phon, int i)
{
    std::string name;
    std::string str;
    int         indx;

    phon.set_index(i);
    indx = phon.get_index() - 1;
    while (name == "")
    {
        ft_eof();
        std::cout << "Enter firest name : ";
        std::getline(std::cin, name);
        pers[indx].set_f_name(name);
    }
    while(1)
    {
        ft_eof();
        std::cout << "Enter last " << name << " name : ";
        std::getline(std::cin, str);
        pers[indx].set_l_name(str);
        if (str != "")
        {
            str = "";
            break;
        }
    }
    while(1)
    {
        ft_eof();
        std::cout << "Enter " << name << " nickname : ";
        std::getline(std::cin, str);
        pers[indx].set_nick_name(str);
        if (str != "")
        {
            str = "";
            break;
        }
    }
    while(1)
    {
        ft_eof();
        std::cout << "Enter " << name << " phone number: ";
        std::getline(std::cin, str);
        pers[indx].set_nb_phone(str);
        if (str != "")
        {
            str = "";
            break;
        }
    }
    while(1)
    {
        ft_eof();
        std::cout << "Enter " << name << " darkest secret: ";
        std::getline(std::cin, str);
        pers[indx].set_d_secret(str);
        if (str != "")
        {
            str = "";
            break;
        }
    }
    std::cout << "\x1B[32m" << "Adding successfully" << "\x1B[0m" << std::endl;
}

void    aligne_droit(std::string str)
{
    int nbr;

    nbr = 10 - str.length();
    if (str.length() <= 10)
    {
        while (nbr--)
            std::cout << " ";
        std::cout << str << "|";
    }
    else
        std::cout << str.substr(0, 9) << ".|";;
    
}

int check_index(std::string str)
{
    if (str[1] == '\0' && (str[0] >= '0' && str[0] <= '9'))
        return(true);
    return(false);
}

void    Phonebook::search_contact(Phonebook phon)
{
    int i;
    std::string j;

    i = -1;
    std::cout << " *******************************************" << std::endl;
    std::cout << "|   index  |  f_name  |  l_name  | nickname |" << std::endl;
    std::cout << " *******************************************" << std::endl;
    while (++i < 8)
    {
        if (phon.pers[i].get_f_name() == "" && i == 0)
        {
            std::cout << " *******************************************" << std::endl;
            std::cout << " Vide Contact!!!!!!!!!!!" << std::endl;
            break ;
        }
        else if (phon.pers[i].get_f_name() == "")
            break ;
        std::cout << "|    " << (i + 1) << "     |";
        aligne_droit(phon.pers[i].get_f_name());
        aligne_droit(phon.pers[i].get_l_name());
        aligne_droit(phon.pers[i].get_nick_name());
        std::cout << std::endl;
        std::cout << " *******************************************" << std::endl;
    }
    ///////////////////////////
    if (phon.pers[0].get_f_name() == "")
        return ;
    while (1)
    {
        ft_eof();
        std::cout << "Enter index : ";
        std::getline(std::cin, j);
        if (check_index(j) == false)
            continue ;
        i = -1;
        while(++i < 8)
        {
            if ((phon.pers[i].get_f_name() != "")  && (i + 1) == (j[0] - '0'))
            {
                std::cout << "\x1B[33m" << "\ncontact information ...." << "\x1B[0m" << std::endl;
                std::cout << "First Name: " << phon.pers[i].get_f_name() << std::endl;
                std::cout << "Last Name: " << phon.pers[i].get_l_name() << std::endl;
                std::cout << "Nickname: " << phon.pers[i].get_nick_name() << std::endl;
                std::cout << "Phone Number: " << phon.pers[i].get_nb_phone() << std::endl;
                std::cout << "Darkest Secret: " << phon.pers[i].get_d_secret() << std::endl;
                std::cout << "\x1B[33m" << "===========" << "\x1B[0m" << std::endl;
                return ;
            }
        }
    }
}

int main()
{
    int i;
    std::string str;
    Phonebook phon;

    start_PhoneBook();
    i = 0;
    while (1)
    {
        ft_eof();
        std::cout << "Make your choise > ";
        std::getline(std::cin, str);//
        if (str == "EXIT")
        {
            std::cout << "EXIT" << std::endl;
            break ;
        }
        else if (str == "ADD")
        {
            phon.add_contact(phon, ++i);
        }
        else if (str == "SEARCH")
        {
            phon.search_contact(phon);
        }
    }
}
