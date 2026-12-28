#ifndef STEAM_USER_STATS_H
#define STEAM_USER_STATS_H

#include "includes.h"

class Steam_User_Stats :
public ISteamUserStats001,
public ISteamUserStats002,
public ISteamUserStats003,
public ISteamUserStats004,
public ISteamUserStats005,
public ISteamUserStats006,
public ISteamUserStats007,
public ISteamUserStats008,
public ISteamUserStats009,
public ISteamUserStats010,
public ISteamUserStats011,
public ISteamUserStats012,
public ISteamUserStats
{
public:
    Steam_User_Stats() = default;
    virtual ~Steam_User_Stats() = default;
    CCallbackBase *received_cb = nullptr;
    CCallbackBase *stored_cb = nullptr;
    CCallbackBase *achievement_stored_cb = nullptr;
    // 001
    uint32 GetNumStats(CGameID nGameID) override EMU_INLINE_RET(0)
    const char *GetStatName(CGameID nGameID, uint32 iStat) override EMU_INLINE_RET("")
    ESteamUserStatType GetStatType(CGameID nGameID, const char *pchName) override EMU_INLINE_RET(k_ESteamUserStatTypeINVALID)
    uint32 GetNumAchievements(CGameID nGameID) override EMU_INLINE_RET(0)
    const char *GetAchievementName(CGameID nGameID, uint32 iAchievement) override EMU_INLINE_RET("")
    uint32 GetNumGroupAchievements(CGameID nGameID) override EMU_INLINE_RET(0)
    const char *GetGroupAchievementName(CGameID nGameID, uint32 iAchievement) override EMU_INLINE_RET("")
    bool RequestCurrentStats(CGameID nGameID) override EMU_INLINE_RET(true)
    bool GetStat(CGameID nGameID, const char *pchName, int32 *pData) override EMU_INLINE_RET(false)
    bool GetStat(CGameID nGameID, const char *pchName, float *pData) override EMU_INLINE_RET(false)
    bool SetStat(CGameID nGameID, const char *pchName, int32 nData) override EMU_INLINE_RET(false)
    bool SetStat(CGameID nGameID, const char *pchName, float fData) override EMU_INLINE_RET(false)
    bool UpdateAvgRateStat(CGameID nGameID, const char *pchName, float flCountThisSession, double dSessionLength) override EMU_INLINE_RET(false)
    bool GetAchievement(CGameID nGameID, const char *pchName, bool *pbAchieved) override EMU_INLINE_RET(false)
    bool GetGroupAchievement(CGameID nGameID, const char *pchName, bool *pbAchieved) override EMU_INLINE_RET(false)
    bool SetAchievement(CGameID nGameID, const char *pchName) override EMU_INLINE_RET(false)
    bool SetGroupAchievement(CGameID nGameID, const char *pchName) override EMU_INLINE_RET(false)
    bool StoreStats(CGameID nGameID) override EMU_INLINE_RET(true)
    bool ClearAchievement(CGameID nGameID, const char *pchName) override EMU_INLINE_RET(true)
    bool ClearGroupAchievement(CGameID nGameID, const char *pchName) override EMU_INLINE_RET(false)
    int GetAchievementIcon(CGameID nGameID, const char *pchName) override EMU_INLINE_RET(0)
    const char *GetAchievementDisplayAttribute(CGameID nGameID, const char *pchName, const char *pchKey) override EMU_INLINE_RET("")
    // 002
    bool IndicateAchievementProgress(CGameID nGameID, const char *pchName, uint32 nCurProgress, uint32 nMaxProgress) override EMU_INLINE_RET(false)
    // 003
    bool RequestCurrentStats() override;
    bool GetStat(const char *pchName, int32 *pData) override EMU_INLINE_RET(false)
    bool GetStat(const char *pchName, float *pData) override EMU_INLINE_RET(false)
    bool SetStat(const char *pchName, int32 nData) override EMU_INLINE_RET(false)
    bool SetStat(const char *pchName, float fData) override EMU_INLINE_RET(false)
    bool UpdateAvgRateStat(const char *pchName, float flCountThisSession, double dSessionLength) override EMU_INLINE_RET(false)
    bool GetAchievement(const char *pchName, bool *pbAchieved) override EMU_INLINE_RET(true)
    bool SetAchievement(const char *pchName) override EMU_INLINE_RET(true)
    bool ClearAchievement(const char *pchName) override EMU_INLINE_RET(false)
    bool StoreStats() override;
    int GetAchievementIcon(const char *pchName) override EMU_INLINE_RET(0)
    const char *GetAchievementDisplayAttribute(const char *pchName, const char *pchKey) override EMU_INLINE_RET("")
    bool IndicateAchievementProgress(const char *pchName, uint32 nCurProgress, uint32 nMaxProgress) override EMU_INLINE_RET(false)
    // 004
    SteamAPICall_t RequestUserStats(CSteamID steamIDUser) override;
    bool GetUserStat(CSteamID steamIDUser, const char *pchName, int32 *pData) override EMU_INLINE_RET(false)
    bool GetUserStat(CSteamID steamIDUser, const char *pchName, float *pData) override EMU_INLINE_RET(false)
    bool GetUserAchievement(CSteamID steamIDUser, const char *pchName, bool *pbAchieved) override EMU_INLINE_RET(false)
    // 005
    bool ResetAllStats(bool bAchievementsToo) override EMU_INLINE_RET(true)
    SteamAPICall_t FindOrCreateLeaderboard(const char *pchLeaderboardName, ELeaderboardSortMethod eLeaderboardSortMethod, ELeaderboardDisplayType eLeaderboardDisplayType) override EMU_INLINE_RET(k_uAPICallInvalid)
    SteamAPICall_t FindLeaderboard(const char *pchLeaderboardName) override EMU_INLINE_RET(k_uAPICallInvalid)
    const char *GetLeaderboardName(SteamLeaderboard_t hSteamLeaderboard) override EMU_INLINE_RET("")
    int GetLeaderboardEntryCount(SteamLeaderboard_t hSteamLeaderboard) override EMU_INLINE_RET(0)
    ELeaderboardSortMethod GetLeaderboardSortMethod(SteamLeaderboard_t hSteamLeaderboard) override EMU_INLINE_RET(k_ELeaderboardSortMethodNone)
    ELeaderboardDisplayType GetLeaderboardDisplayType(SteamLeaderboard_t hSteamLeaderboard) override EMU_INLINE_RET(k_ELeaderboardDisplayTypeNone)
    SteamAPICall_t DownloadLeaderboardEntries(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardDataRequest eLeaderboardDataRequest, int nRangeStart, int nRangeEnd) override EMU_INLINE_RET(k_uAPICallInvalid)
    bool GetDownloadedLeaderboardEntry(SteamLeaderboardEntries_t hSteamLeaderboardEntries, int index, LeaderboardEntry_t *pLeaderboardEntry, int32 *pDetails, int cDetailsMax) override EMU_INLINE_RET(false)
    SteamAPICall_t UploadLeaderboardScore(SteamLeaderboard_t hSteamLeaderboard, int32 nScore, int32 *pScoreDetails, int cScoreDetailsCount) override EMU_INLINE_RET(k_uAPICallInvalid)
    // 006
    SteamAPICall_t UploadLeaderboardScore(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardUploadScoreMethod eLeaderboardUploadScoreMethod, int32 nScore, const int32 *pScoreDetails, int cScoreDetailsCount) override EMU_INLINE_RET(k_uAPICallInvalid)
    SteamAPICall_t GetNumberOfCurrentPlayers() override EMU_INLINE_RET(k_uAPICallInvalid)
    // 007
    bool GetAchievementAndUnlockTime(const char *pchName, bool *pbAchieved, uint32 *punUnlockTime) override EMU_INLINE_RET(false)
    bool GetUserAchievementAndUnlockTime(CSteamID steamIDUser, const char *pchName, bool *pbAchieved, uint32 *punUnlockTime) override EMU_INLINE_RET(false)
    // 008
    SteamAPICall_t AttachLeaderboardUGC(SteamLeaderboard_t hSteamLeaderboard, UGCHandle_t hUGC) override EMU_INLINE_RET(k_uAPICallInvalid)
    // 009
    SteamAPICall_t DownloadLeaderboardEntriesForUsers(SteamLeaderboard_t hSteamLeaderboard, CSteamID *prgUsers, int cUsers) override EMU_INLINE_RET(k_uAPICallInvalid)
    // 010
    SteamAPICall_t RequestGlobalAchievementPercentages() override EMU_INLINE_RET(0)
    int GetMostAchievedAchievementInfo(char *pchName, uint32 unNameBufLen, float *pflPercent, bool *pbAchieved) override EMU_INLINE_RET(-1)
    int GetNextMostAchievedAchievementInfo(int iIteratorPrevious, char *pchName, uint32 unNameBufLen, float *pflPercent, bool *pbAchieved) override EMU_INLINE_RET(-1)
    bool GetAchievementAchievedPercent(const char *pchName, float *pflPercent) override EMU_INLINE_RET(false)
    SteamAPICall_t RequestGlobalStats(int nHistoryDays) override EMU_INLINE_RET(k_uAPICallInvalid)
    bool GetGlobalStat(const char *pchStatName, int64 *pData) override EMU_INLINE_RET(false)
    bool GetGlobalStat(const char *pchStatName, double *pData) override EMU_INLINE_RET(false)
    int32 GetGlobalStatHistory(const char *pchStatName, int64 *pData, uint32 cubData) override EMU_INLINE_RET(0)
    int32 GetGlobalStatHistory(const char *pchStatName, double *pData, uint32 cubData) override EMU_INLINE_RET(0)
    uint32 GetNumAchievements() override EMU_INLINE_RET(0)
    const char *GetAchievementName(uint32 iAchievement) override EMU_INLINE_RET("")
    // 012
    bool GetAchievementProgressLimits(const char *pchName, int32 *pnMinProgress, int32 *pnMaxProgress) override EMU_INLINE_RET(false)
    bool GetAchievementProgressLimits(const char *pchName, float *pfMinProgress, float *pfMaxProgress) override EMU_INLINE_RET(false)
};

#endif // STEAM_USER_STATS_H