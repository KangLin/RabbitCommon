### Version v2.4.0
- Add threa pool: CThreadPool
- Add file transfer
- CTools:
  - Add static VersionInfo GetVersion(const QString& szVersion);
  - Add static bool VersionValid(const QString& szVersion);
  - Add static int VersionCompare(const QString &ver1, const QString &ver2);
  - Add static int GetRandomNumber(int min, int max);
  - Add static QColor InvertColor(const QColor& color);
  - Add static QString BytesToString(quint64 bytes);
  - Add [[nodiscard]] static QList<qint64> GetProcessIdsByName(const QString &processName, bool caseSensitive = false);
  - Remove GetHostName , with QSysInfo::machineHostName() or QHostInfo::hostName()
- Add password generator: CPasswordGenerator
- Add set applicaiont font
- Add audio and video settings widget: CFrmMediaDevices
- Add CIconUtils
- Modify CRecentMenu interface
- CRecentMenu:
  - Add unlimited entries
  - Add update entries interface
- CDir
  - GetDirUserDocument(): add development version, ${DocumentRoot}/Rabbit/${ApplicationName}_dev
  - Add GetDirTemp()
- CMake
  - Add SaveTarget.cmake
  - Add Android.cmake
- Add RabbitCommon.sh
- Resource: Rename icon subdirectory. and index.theme
- Modify updater
- Remove QUIWidget

### Version v2.3.4
- QTextBrowser replace QTextEdit
- Modify markdown to html
- Log: fix m_szPath is empty bug
- Add icon
- Update: add update callback function
- QTextBrowser replace QTextEdit
- Package MacOS to end
- CMake
  - Only rename "bin" to "MacOS" and rename "lib" to "FrameWorks" (2a9c26a9dda8017ab45815101aaa7b48e39a46d1)
	- It is not generate Info.plist file
	- Only rename "bin" to "MacOS" and rename "lib" to "FrameWorks"
	- Users are required to generate Info.plist and BUNDLE directory
  - Use MACOSX_BUNDLE properties (459bd9ca55d3c4b5e1a6c262934dee5a9b375766)
	- Generate Info.plist file and the BUNDLE directory
	- Users only set IS_MACOSX_BUNDLE in ADD_TARGET
- Fix Unable to change "Icon theme" after disabling it. See: https://github.com/KangLin/RabbitRemoteControl/issues/69
- Fix the theme to other color when the system theme is dark. See: https://github.com/KangLin/RabbitRemoteControl/pull/68
- Added Fetching Languages from Environment Variables (LANG). See: https://github.com/KangLin/RabbitCommon/pull/5
- Add CTools::LocateFileWithExplorer()
- Fix CTools::StartWithAdministratorPrivilege(bool bQuitOld) quit bug

### Version v2.3.3
- CAdminAuthorization: Add pkexec in linux
- Update: Modify install AppImage
- Remove donate bitcoin
- RabbitCommonUtils: modify RPATH to "$ORIGIN:$ORIGIN/../${CMAKE_INSTALL_LIBDIR}"
- CTools
- Add bool CTools::StartWithAdministratorPrivilege(bool bQuitOld)
- Rename executeByRoot to ExecuteWithAdministratorPrivilege

### Version v2.3.2
- Modify install root dir
- Log: modify log file name
  
### Version v2.3.1
- Fix updater download url

### Version v2.3.0
- Fix log file name bug
- Fix log handler bug
- Add watch log configure file changed
- Add environment in about dialog
- Add CDlgEdit
- Add CFileBrowser
- Add file browser application
- Add stack trace
- Add CTools::HasAdministratorPrivilege()
- CMake: modify qt libraries to private

### Version v2.2.6
- Modify debian package files
- Use installed cmark on system in linux

### Version v2.2.5
- Fix about documents for android
- Modify org.Rabbit.RabbitCommon.desktop to Categories
- debian/rules: modify parallel

### Version v2.2.4
- RabbitCommonUtils
  - add PARAMETERS in INSTALL_DIR and INSTALL_ICON_THEME
- Rename icons theme rabbit-*
- CMake: Modify version

### Version v2.2.3
- CDlgAbout: Fix typo
- Modify CI
- Modify logqt.ini to add detailed instructions for use
- Modify RabbitCommonUtils.cmake

### Version v2.2.2
- Test: add CFrmUpdater::CompareVersion test case

### Version v2.2.1
- CMAKE: Modify install dependencies runtime dlls
- move translations to share/translations

### Version v2.2.0
- Add interfaces:
  - CTools::InstallTranslator
  - CTools::RemoveTranslator
  - CDir::GetDirDocument
- Fix: INSTALL_LOG_CONFIG_FILE bug
- Download: fix check file is null
- CMake: windeployqt with --compiler-runtime

### Version: v2.1.0
- Fix: CMake: fix the shared library symlinks bug. #1  
  8 in https://github.com/KangLin/RabbitRemoteControl/issues/20
- CMake: remove 'v' in version on not windows
- CMake: modify default output directory
  - windows
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
  - android
    Use cmake default output directory
  - other
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
- Modify GetDirData() share from data  
    See: [GNUInstallDirs](https://cmake.org/cmake/help/latest/module/GNUInstallDirs.html#module:GNUInstallDirs)
- Modify ChangeLog.md etc position to ${CMAKE_INSTALL_DOCDIR}
- RabbitCommonUtils: Add INSTALL_RPATH  
  FIX: 7 in https://github.com/KangLin/RabbitRemoteControl/issues/20
- Update: fix CFrmUpdater::CompareVersion bug
- Modify CTools::Version()

### Version: v2.0.3
- Fix: fix footer.html bug

### Version: v2.0.2
- Fix: install libssl.dll
- Fix: install openssl library in package android

### Version: v2.0.1
- Update: fix show progressBar
- Use CDownLoad to down the image of contribute in CDlgAbout

### Version: v2.0.0
- Remove RabbitCommonLog
- CI ( github action ) is ok.
- Add dock debug log
- Qt version of Android greater or equal 6
- CMake:
  - Add INSTALL_DIR
  - Add INSTALL_FILE
  - Add install dependencies runtime dlls
- Modify style interface
  - CFrmStyle. modify to internal api.
    - Fix CFrmStyle is deleted on close
    - Add RabbitCommon::CTools::AddStyleMenu
    - Add RabbitCommon::CTools::InsertStyleMenu
- CDir:
  - Remove GetOpenDirectory
  - Remove GetOpenFileName
  - Remove GetSaveFileName
- Fix auto start
- Only initialized once RabbitCommon::Tools
- RabbitCommonUtils: add pkg-config file
- Android:
  - Add AndroidRequestPermission
- Modify debian package
- Add unit test
- Renmae RabbitCommon::CDownloadFile to RabbitCommon::CDownload
  - Delete the constructor CDownloadFile(QVector<QUrl> urls, bool bSequence = false, QObject *parent = nullptr);
  - Add int Start(QVector<QUrl> urls, QString szFileName = QString(), bool bSequence = false);

### Version: v1.0.13
- Fix CFrmUpdater memory leak
- Documents: fix titlebar comments bug

### Version: v1.0.12
- Add RabbitCommon::CTools::GetLogMenu
- Modify about Information

### Version: v1.0.11

- Add RabbitCommon::CTools::Version
- Add RabbitCommon::CTools::Information
- Fix ADD_TARGET is not cmake version configure file
- Fix include directory bug
- Rename CFolderBrowser to CDockFolderBrowser
- Fix CDlgAbout bug

### Version: v1.0.10

- CI
  - Add code spell
  - Add code QL analysis
  - Add details in CDlgAbout

### Version: v1.0.9

- Add CBrowseFolder and CTitleBar
- Add CPack

### Version: v1.0.8

- CTools: add open log file
- Support Qt6 statemachine
- Add qt log file
- Modify start run

### Version： v1.0.7

- Style
  - Add CFrmStyle
  - Add Icon theme
  - Modify style save data, CStyle is not interface.
- Modify CStyle, add interface: QString CStyle::GetStyleFile()
- Modify CDir, add interface: QString CDir::GetDirIcons()
- Add download the same file from multiple URLs
- Deprecated CStyle, use CFrmStyle instead
- Deprecated LOG_MODEL_DEBUG etc log functions, use qDebug etc instead

### Version: v1.0.6

- Add CEvpAES class
- Log
  - Use qDebug and QLoggingCategory
  - Add OpenLogConfigureFile()
  - Add GetLogFile()
  - Add OpenLogFolder()
- Add version suffix to Windows dynamic library
- Add windows core dumper
- CMAKE: add InstallRequiredSystemLibraries
- Fix divide by 0 program crash bug

### Version: v1.0.5
- Add logger
- Add style
- CMake: Add uninstall
- Add QUIWidget
- Add service interface
- Recent open menu
- Add Log4Qt
- Add doxygen
- Add cmark in order to support MarkDown
- Add cmark-gfm in order to support Github MarkDown
- CMake: add INSTALL_APK target for android
- Add encrypt
- Add support Qt6
- Add generate update file application
- Add compile WITH_GUI

### Version: v1.0.4
- CMake: Add plugin target marco
- CMake: Add add_target marco
- Modify Translations.pri
- FIX: don't deploy qt dll when install static library

### Version: v1.0.3
- BUG： Modify arch in unix

### Version: v1.0.2
- Modify updater for appimage in unix
- Add getusername interface
- Android: Add sign
- Fix: about widge size
- Modify the library directory in UNIX to the library

### Version: v1.0.1
- Modify application directory reade only
- Add data and database directory
- Add GetDirDatabaseFile
- Modify about and update icon user interface

### Version: v1.0.0
- Use namespace RabbitCommon
- Add auto start in boot
- Add don't prompt in updater
- Add copy directory
- Android about files install to assets 
- Android resource file install to assets 
- FIX BUG

### Version: 0.0.3
- Add AdminAuthoriser
- Modify deb url
- Add CheckRedirectXmlFile

### Version: 0.0.2
- Add ci
- Modify ANDROID
- Modify version compare
- Modify GlobalDir to RabbitCommonGlobale
- Modify translation

### Version: v0.0.1
- About
- Updater
