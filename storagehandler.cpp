#include "storagehandler.h"

bool StorageHandler::saveToFile(const QString& filePath,
                                const QMap<QUuid, InventoryItem>& items,
                                const QList<Transaction>& history)
{
    if(filePath.isEmpty()) return false;

    // TODO: Implement QJsonDocument or QXmlStreamWriter seriali´zation later.
    // For milestone 1 compilation, we simulate success.
    return true;
}

bool StorageHandler::loadFromFile(const QString& filepath,
                                  QMap<QUuid, InventoryItem>& outItems,
                                  QList<Transaction>& outHistory)
{
    if(filepath.isEmpty()) return false;

    // Clear old data before loading fresh state
    outItems.clear();
    outHistory.clear();

    // TODO: Implement file reading and JSON parsing later.
    return true;
}
