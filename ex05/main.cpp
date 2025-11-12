#include "Harl.hpp"

int main ()
{
    Harl harl;
    harl.complain("DEBUG");
    harl.complain("INFO");
    harl.complain("WARNING");
    harl.complain("ERROR");
    harl.complain("RANDOM");
    harl.complain("");
    harl.complain("ERROR");
    harl.complain("ERROR");


    return (0); 
}