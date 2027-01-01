#include <string>
#include <map>
#include "OrderBookEntry.h"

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
        // check if the wallet can cope with htis as or bid
        bool canFulfillOrder(OrderBookEntry order);
        /**update the contents of the wallet
         * assumes the order was made by the owner of the wallet
*/
        void processSale(OrderBookEntry& sale);

        // generate a string representation of the walllet
        std::string toString();

    private:
        std::map<std::string, double> currencies;
        

};