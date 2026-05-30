#include "inventorymanager.h"

InventoryManager::InventoryManager(QObject* parent):QObject(parent) {}

bool InventoryManager::addItem(const InventoryItem& item) {
    if(item.id.isNull() || m_items.contains(item.id)) {
        return false;
    }
    m_items.insert(item.id, item);

    // Notify the architecture that the data has changed

    emit InventoryChanged();
    return true;
}

bool InventoryManager::removeItem(const QUuid& id) {

    if(!m_items.contains(id)) return false;

    m_items.remove(id);
    emit InventoryChanged();
    return true;
}

bool InventoryManager::updateStock(const QUuid& id, int quantityDelta) {
    if(!m_items.contains(id) || quantityDelta == 0) {
        return false;
    }

    InventoryItem& item = m_items[id];

    // Guard against negative inventory values

    if(item.quantity + quantityDelta < 0) {
        return false;
    }

    item.quantity += quantityDelta;

    // Log the transaction history entry

    Transaction tx;
    tx.id = QUuid::createUuid();
    tx.itemId = id;
    tx.timeStamp = QDateTime::currentDateTime();
    tx.type= quantityDelta > 0 ? TransactionType::Incoming : TransactionType::Outgoing;
    tx.quantity = std::abs(quantityDelta);
    m_history.append(tx);

    // Business Logic Rule: Check for low stock threshold
    if(item.quantity <= item.reorderThreshold) {
        emit lowStockAlertTriggered(item.name,item.quantity);
    }

    emit InventoryChanged();
    return true;

}

const QMap<QUuid, InventoryItem>& InventoryManager::getItems() const {
    return m_items;
}

const QList<Transaction>& InventoryManager::getHistory() const {
    return m_history;
}