#ifndef STEAM_APPS_H
#define STEAM_APPS_H

#include "includes.h"

class Steam_Apps :
public ISteamApps001,
public ISteamApps002,
public ISteamApps003,
public ISteamApps004,
public ISteamApps005,
public ISteamApps006,
public ISteamApps007,
public ISteamApps008,
public ISteamApps
{
public:
    Steam_Apps() = default;
    virtual ~Steam_Apps() = default;
    // 001
    int GetAppData(AppId_t, const char *, char *, int) override EMU_INLINE_RET(0)
    // 002
    bool BIsSubscribed() override EMU_INLINE_RET(true)
    bool BIsLowViolence() override EMU_INLINE_RET(false)
    bool BIsCybercafe() override EMU_INLINE_RET(false)
    bool BIsVACBanned() override EMU_INLINE_RET(false)
    const char *GetCurrentGameLanguage() override EMU_INLINE_RET("schinese")
    const char *GetAvailableGameLanguages() override EMU_INLINE_RET("schinese")
    bool BIsSubscribedApp(AppId_t) override EMU_INLINE_RET(true)
    // 003
    bool BIsDlcInstalled(AppId_t) override EMU_INLINE_RET(true)
    // 004
    uint32 GetEarliestPurchaseUnixTime(AppId_t) override EMU_INLINE_RET(0)
    bool BIsSubscribedFromFreeWeekend() override EMU_INLINE_RET(false)
    int GetDLCCount() override EMU_INLINE_RET(0)
    bool BGetDLCDataByIndex(int, AppId_t *, bool *, char *, int) override EMU_INLINE_RET(false)
    void InstallDLC(AppId_t) override EMU_INLINE_VOID()
    void UninstallDLC(AppId_t) override EMU_INLINE_VOID()
    // 005
    void RequestAppProofOfPurchaseKey_OLD(AppId_t) override EMU_INLINE_VOID()
    bool GetCurrentBetaName(char *, int) override EMU_INLINE_RET(false)
    bool MarkContentCorrupt(bool) override EMU_INLINE_RET(false)
    uint32 GetInstalledDepots(DepotId_t *, uint32) override EMU_INLINE_RET(0)
    uint32 GetAppInstallDir(AppId_t, char *, uint32) override EMU_INLINE_RET(0)
    bool BIsAppInstalled(AppId_t) override EMU_INLINE_RET(true)
    // 006
    uint32 GetInstalledDepots(AppId_t, DepotId_t *, uint32) override EMU_INLINE_RET(0)
    CSteamID GetAppOwner() override EMU_INLINE_RET(CSteamID())
    const char *GetLaunchQueryParam(const char *) override EMU_INLINE_RET("")
    // 007
    bool GetDlcDownloadProgress(AppId_t, uint64 *, uint64 *) override EMU_INLINE_RET(false)
    int GetAppBuildId() override EMU_INLINE_RET(0)
    // 008
    void RequestAppProofOfPurchaseKey(AppId_t) override EMU_INLINE_VOID()
    void RequestAllProofOfPurchaseKeys() override EMU_INLINE_VOID()
    SteamAPICall_t GetFileDetails(const char *) override EMU_INLINE_RET(k_uAPICallInvalid)
    int GetLaunchCommandLine(char *, int) override EMU_INLINE_RET(0)
    bool BIsSubscribedFromFamilySharing() override EMU_INLINE_RET(false)
    bool BIsTimedTrial(uint32 *, uint32 *) override EMU_INLINE_RET(false)
    bool SetDlcContext(AppId_t) override EMU_INLINE_RET(false)
    int GetNumBetas(int *, int *) override EMU_INLINE_RET(0)
    bool GetBetaInfo(int, uint32 *, uint32 *, char *, int, char *, int) override EMU_INLINE_RET(false)
    bool SetActiveBeta(const char *) override EMU_INLINE_RET(false)
    // 009
    bool GetBetaInfo(int, uint32 *, uint32 *, char *, int, char *, int, uint32 *) override EMU_INLINE_RET(false)
    void SetGamePerformanceSetting(EGamePerformanceSetting) override EMU_INLINE_VOID()
    void SetGameRenderResolution(uint32, uint32) override EMU_INLINE_VOID()
};

#endif // STEAM_APPS_H