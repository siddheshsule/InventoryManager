#ifndef INVENTORYMANAGER_H
#define INVENTORYMANAGER_H


#include"InventoryItem.h"
#include"Transaction.h"
#include <QObject>
#include<QMap>
#include<QList>
#include<QUuid>


class InventoryManager: public QObject
{
public:
    explicit InventoryManager(QObject* parent = nullptr);
    ~InventoryManager()override = default;

    //Business Logic API
    bool addItem(const InventoryItem& item);
    bool removeItem(const QUuid& id);
    bool updateStock(const QUuid& id, int quantityDelta);

    // Read-only getters for the UI / Custom Models
    const QMap<QUuid, InventoryItem>& getItems() const;
    const QList<Transaction>& getHistory() const;

signals:
    void InventoryChanged();
    void lowStockAlertTriggered(const QString& itemName, int currentQty);

private:
    QMap<QUuid, InventoryItem> m_items;
    QList<Transaction> m_history;
};

#endif // INVENTORYMANAGER_H
