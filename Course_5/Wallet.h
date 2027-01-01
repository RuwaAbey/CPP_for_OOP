#include <string>
#include <map>

class Wallet
{
    public:
        Wallet();
        // insert curreny to the wallet
        void insertCurrency(std::string type, double amount);
        // remove curreny from the wallet
        bool removeCurrency(std::string type, double amount);

        // check is the wallet contains this much currency or more
        bool containsCurrency(std::string type, double amount);
        // generate a string representation of the walllet
        std::string toString();

    private:
        std::map<std::string, double> currencies;
        

};