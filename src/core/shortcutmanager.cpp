#include "shortcutmanager.h"
#include "settings.h"

#include <QStringList>

namespace dview {

ShortcutManager::ShortcutManager()
{
}

QList<QKeySequence> ShortcutManager::getShortcuts(const QString &key)
{
    Settings settings;
    QList<QKeySequence> shortcuts;
    foreach (const QString &string, settings.getValue(key).toStringList())
    {
        shortcuts << QKeySequence(string);
    }

    return shortcuts;

}

}

// tune-pass-497

// tune-pass-583

// tune-pass-697

// tune-pass-787
