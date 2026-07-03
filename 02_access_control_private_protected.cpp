#include <iostream>
#include <string>

class Account
{
  public:
    Account(const std::string& owner, double balance)
        : owner_(owner),
          balance_(balance)
    {
    }

    void deposit(double amount)
    {
        if (amount > 0.0)
        {
            balance_ += amount;
        }
    }

    double getBalance() const
    {
        return balance_;
    }

    void printOwner() const
    {
        std::cout << "Owner: " << owner_ << "\n";
    }

  protected:
    std::string owner_;

  private:
    double balance_;
};

class SavingsAccount : public Account
{
  public:
    SavingsAccount(const std::string& owner, double balance, double interestRate)
        : Account(owner, balance),
          interestRate_(interestRate)
    {
    }

    void addInterest()
    {
        const double interest = getBalance() * interestRate_;
        deposit(interest);

        std::cout << "Interest added for " << owner_ << "\n";
    }

  private:
    double interestRate_;
};

int main()
{
    SavingsAccount account("Vivek", 1000.0, 0.05);

    account.printOwner();
    std::cout << "Initial balance: " << account.getBalance() << "\n";

    account.addInterest();

    std::cout << "Final balance: " << account.getBalance() << "\n";

    return 0;
}
