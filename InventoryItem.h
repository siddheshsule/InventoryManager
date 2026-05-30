#ifndef INVENTORYITEM_H
#define INVENTORYITEM_H

#include<QUuid>
#include<QString>
#include<QDateTime>

class InventoryItem {
public:
    QUuid id;
    QString sku;
    QString name;
    int quantity;
    int reorderThreshold{0};
    double price{0.0};
};

#endif // INVENTORYITEM_H
