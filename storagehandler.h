#ifndef STORAGEHANDLER_H
#define STORAGEHANDLER_H

#include"InventoryItem.h"
#include"Transaction.h"
#include<QString>
#include<QMap>
#include<QUuid>

class StorageHandler
{
public:
    StorageHandler() = default;

    // Serialization: Read state from Manager, write to disk
    bool saveToFile(const QString& filepath,
                    const QMap<QUuid, InventoryItem>& items,
                    const QList<Transaction>& history);

    // Deserialization: Read from the disk, populate Manager state
    bool loadFromFile(const QString& filepath,
                    QMap<QUuid, InventoryItem>& outItems,
                    QList<Transaction>& outHistory);
};

#endif // STORAGEHANDLER_H
