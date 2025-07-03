#include "Account.hpp"
#include <iostream>
#include <ctime>


int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

//contructor por defecto (al ser privado no se usa)
Account::Account(void){}

//contructor con parametro
Account::Account( int initial_deposit )
{
    this->_accountIndex = _nbAccounts;
    this->_amount = initial_deposit;
    this->_nbDeposits = 0;
    this->_nbWithdrawals = 0;
    
    _nbAccounts++;
    _totalAmount += initial_deposit;

    //[19920104_091532] index:0;amount:42;created
    _displayTimestamp();
    std::cout   << "index:" << this->_accountIndex 
                << ";amount:"<< this->_amount
                << ";created"<< std::endl;
}

//getters
int Account::getNbAccounts( void ) 
{
    return _nbAccounts;
}
int Account::getTotalAmount( void )
{
    return _totalAmount;
}
int Account::getNbDeposits( void )
{
    return _totalNbDeposits;
}
int Account::getNbWithdrawals( void )
{
    return _totalNbWithdrawals;
}
void Account::displayAccountsInfos( void )
{
    //[19920104_091532] accounts:8;total:20049;deposits:0;withdrawals:0
    _displayTimestamp();
    std::cout   << "accounts:" << _nbAccounts
                << ";total:" << _totalAmount
                << ";deposits:" << _totalNbDeposits
                << ";withdrawals:" << _totalNbWithdrawals
                << std::endl;
}

//destructor
Account::~Account( void )
{
    //[19920104_091532] index:0;amount:47;closed
    _displayTimestamp();
    std::cout << "index:" << this->_accountIndex 
              << ";amount:" << this->_amount 
              << ";closed" << std::endl;
}

void Account::makeDeposit( int deposit )
{
    //[19920104_091532] index:0;p_amount:42;deposit:5;amount:47;nb_deposits:1
    _displayTimestamp();
    std::cout << "index:" << this->_accountIndex 
              << ";p_amount:" << this->_amount
              << ";deposit:" << deposit
              << ";amount:" << (this->_amount + deposit)
              << ";nb_deposits:" << (this->_nbDeposits + 1)
              << std::endl;
    
    // Actualizar valores
    this->_amount += deposit;
    this->_nbDeposits++;
    _totalAmount += deposit;
    _totalNbDeposits++;
}

bool Account::makeWithdrawal( int withdrawal )
{
    _displayTimestamp();
    
    if (withdrawal > this->_amount) {
        // Retiro rechazado [19920104_091532] index:0;p_amount:47;withdrawal:refused
        std::cout << "index:" << this->_accountIndex 
                  << ";p_amount:" << this->_amount
                  << ";withdrawal:refused" << std::endl;
        return false;
    } else {
        // Retiro aceptado [19920104_091532] index:1;p_amount:819;withdrawal:34;amount:785;nb_withdrawals:1 
        std::cout << "index:" << this->_accountIndex 
                  << ";p_amount:" << this->_amount
                  << ";withdrawal:" << withdrawal
                  << ";amount:" << (this->_amount - withdrawal)
                  << ";nb_withdrawals:" << (this->_nbWithdrawals + 1)
                  << std::endl;
        
        // Actualizar valores
        this->_amount -= withdrawal;
        this->_nbWithdrawals++;
        _totalAmount -= withdrawal;
        _totalNbWithdrawals++;
        return true;
    }
}
int Account::checkAmount( void ) const
{
    return this->_amount;
}

void Account::displayStatus( void ) const
{
    //[19920104_091532] index:0;amount:42;deposits:0;withdrawals:0
    _displayTimestamp();
    std::cout << "index:" << this->_accountIndex 
              << ";amount:" << this->_amount
              << ";deposits:" << this->_nbDeposits
              << ";withdrawals:" << this->_nbWithdrawals
              << std::endl;
}

//metodos:
void Account::_displayTimestamp( void )
{
    // Obtener el tiempo actual
    std::time_t rawtime;
    std::time(&rawtime);
    
    // Convertir a estructura tm para acceder a los componentes
    std::tm* timeinfo = std::localtime(&rawtime);
    
    // Imprimir en formato [YYYYMMDD_HHMMSS]
    std::cout << "[" 
              << (timeinfo->tm_year + 1900)  // tm_year es desde 1900
              << (timeinfo->tm_mon + 1 < 10 ? "0" : "") << (timeinfo->tm_mon + 1)  // tm_mon es 0-11
              << (timeinfo->tm_mday < 10 ? "0" : "") << timeinfo->tm_mday
              << "_"
              << (timeinfo->tm_hour < 10 ? "0" : "") << timeinfo->tm_hour
              << (timeinfo->tm_min < 10 ? "0" : "") << timeinfo->tm_min
              << (timeinfo->tm_sec < 10 ? "0" : "") << timeinfo->tm_sec
              << "] ";
}