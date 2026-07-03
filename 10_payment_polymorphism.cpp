#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>

class PaymentMethod
{
  public:
    virtual ~PaymentMethod() = default;

    virtual std::string name() const = 0;
    virtual bool pay(double amount) const = 0;
};

class CardPayment : public PaymentMethod
{
  public:
    explicit CardPayment(std::string cardHolder)
        : cardHolder_(std::move(cardHolder))
    {
    }

    std::string name() const override
    {
        return "Card Payment";
    }

    bool pay(double amount) const override
    {
        std::cout << "Charging card holder " << cardHolder_ << " amount: " << amount << "\n";
        return true;
    }

  private:
    std::string cardHolder_;
};

class BankTransferPayment : public PaymentMethod
{
  public:
    explicit BankTransferPayment(std::string accountName)
        : accountName_(std::move(accountName))
    {
    }

    std::string name() const override
    {
        return "Bank Transfer";
    }

    bool pay(double amount) const override
    {
        std::cout << "Requesting bank transfer from " << accountName_ << " amount: " << amount << "\n";
        return true;
    }

  private:
    std::string accountName_;
};

class WalletPayment : public PaymentMethod
{
  public:
    explicit WalletPayment(double walletBalance)
        : walletBalance_(walletBalance)
    {
    }

    std::string name() const override
    {
        return "Wallet Payment";
    }

    bool pay(double amount) const override
    {
        if (amount > walletBalance_)
        {
            std::cout << "Wallet payment failed. Insufficient balance\n";
            return false;
        }

        std::cout << "Wallet payment successful. Amount: " << amount << "\n";
        return true;
    }

  private:
    double walletBalance_;
};

void processPayment(const PaymentMethod& paymentMethod, double amount)
{
    std::cout << "Using: " << paymentMethod.name() << "\n";

    const bool success = paymentMethod.pay(amount);

    if (success)
    {
        std::cout << "Payment completed\n";
    }
    else
    {
        std::cout << "Payment failed\n";
    }

    std::cout << "\n";
}

int main()
{
    std::vector<std::unique_ptr<PaymentMethod>> paymentMethods;

    paymentMethods.push_back(std::make_unique<CardPayment>("Customer A"));
    paymentMethods.push_back(std::make_unique<BankTransferPayment>("Business Account"));
    paymentMethods.push_back(std::make_unique<WalletPayment>(50.0));

    for (const auto& paymentMethod : paymentMethods)
    {
        processPayment(*paymentMethod, 75.0);
    }

    return 0;
}
