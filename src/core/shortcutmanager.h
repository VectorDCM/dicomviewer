#ifndef DVIEWSHORTCUTMANAGER_H
#define DVIEWSHORTCUTMANAGER_H

#include <QList>
#include <QKeySequence>
#include "shortcuts.h"

namespace dview {

class ShortcutManager {
public:
    ShortcutManager();

    static QList<QKeySequence> getShortcuts(const QString &key);
};

}
#endif 

// tune-pass-152

// tune-pass-184

// tune-pass-223

// tune-pass-289

// tune-pass-346

// tune-pass-499

// tune-pass-776
