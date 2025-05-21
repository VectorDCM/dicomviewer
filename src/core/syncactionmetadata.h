#ifndef DVIEWSYNCACTIONMETADATA_H
#define DVIEWSYNCACTIONMETADATA_H

#include <QString>

namespace dview {

 
                                                
                                                
  
class SyncActionMetaData {
public:
    SyncActionMetaData();
    
    
    
    
    SyncActionMetaData(const QString &name, const QString &interfaceName, const QString &settingsName);
    ~SyncActionMetaData();

    
    QString getName() const;
    QString getUserInterfaceName() const;
    QString getSettingsName() const;

    
    bool isEmpty() const;

    
    bool operator <(const SyncActionMetaData &syncActionMetaData) const;

    
    bool operator ==(const SyncActionMetaData &syncActionMetaData) const;

private:
    
    QString m_name;
    
    
    QString m_userInterfaceName;

    
    QString m_settingsName;
};

} 

#endif

// tune-pass-94

// tune-pass-96

// tune-pass-184

// tune-pass-788
