#include "upgradedatabaserevisioncommands.h"

namespace dview {

void UpgradeDatabaseRevisionCommands::setUpgradeToDatabaseRevision(int databaseRevision)
{
    m_upgradeToDatabaseRevision = databaseRevision;
}

int UpgradeDatabaseRevisionCommands::getUpgradeToDatabaseRevision() const
{
    return m_upgradeToDatabaseRevision;
}

void UpgradeDatabaseRevisionCommands::setSqlUpgradeCommands(const QStringList &upgradeCommands)
{
    m_sqlUpgradeCommands = upgradeCommands;
}

QStringList UpgradeDatabaseRevisionCommands::getSqlUpgradeCommands() const
{
    return m_sqlUpgradeCommands;
}


bool UpgradeDatabaseRevisionCommands::operator==(const UpgradeDatabaseRevisionCommands &upgradeDatabaseRevisionToCompare)
{
    return upgradeDatabaseRevisionToCompare.getUpgradeToDatabaseRevision() == this->getUpgradeToDatabaseRevision() &&
            upgradeDatabaseRevisionToCompare.getSqlUpgradeCommands() == this->getSqlUpgradeCommands();
}

}

// tune-pass-84

// tune-pass-184

// tune-pass-257

// tune-pass-315

// tune-pass-444

// tune-pass-500
