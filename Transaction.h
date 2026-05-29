#ifndef TRANSACTION_H
#define TRANSACTION_H



#include<QUuid>
#include<QDateTime>

enum class TransactionType {
    Incoming,
    Outgoing
};

struct Transaction {

    QUuid id;
    QUuid itemId;
    QDateTime timeStamp;
    int quantity{0};
    TransactionType type;

};

#endif // TRANSACTION_H
