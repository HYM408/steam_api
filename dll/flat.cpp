#include "dll.h"

typedef uint64 uint64_steamid;

// TODO:ISteamClient
STEAMAPI_API ISteamUser *SteamAPI_ISteamClient_GetISteamUser(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamUser(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamFriends *SteamAPI_ISteamClient_GetISteamFriends(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamFriends(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamUtils *SteamAPI_ISteamClient_GetISteamUtils(ISteamClient *, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamUtils(hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamMatchmaking *SteamAPI_ISteamClient_GetISteamMatchmaking(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamMatchmaking(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamMatchmakingServers *SteamAPI_ISteamClient_GetISteamMatchmakingServers(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamMatchmakingServers(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamUserStats *SteamAPI_ISteamClient_GetISteamUserStats(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamUserStats(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamApps *SteamAPI_ISteamClient_GetISteamApps(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamApps(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamNetworking *SteamAPI_ISteamClient_GetISteamNetworking(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamNetworking(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamRemoteStorage *SteamAPI_ISteamClient_GetISteamRemoteStorage(ISteamClient *, const HSteamUser hSteamuser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamRemoteStorage(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamScreenshots *SteamAPI_ISteamClient_GetISteamScreenshots(ISteamClient *, const HSteamUser hSteamuser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamScreenshots(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamGameSearch *SteamAPI_ISteamClient_GetISteamGameSearch(ISteamClient *, const HSteamUser hSteamuser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamGameSearch(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API void SteamAPI_ISteamClient_SetWarningMessageHook(ISteamClient *, void (__cdecl *pFunction)(int, const char *))
{
    return get_steam_client()->SetWarningMessageHook(pFunction);
}

STEAMAPI_API ISteamHTTP *SteamAPI_ISteamClient_GetISteamHTTP(ISteamClient *, const HSteamUser hSteamuser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamHTTP(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamUGC *SteamAPI_ISteamClient_GetISteamUGC(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamUGC(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamAppList *SteamAPI_ISteamClient_GetISteamAppList(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamAppList(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamMusic *SteamAPI_ISteamClient_GetISteamMusic(ISteamClient *, const HSteamUser hSteamuser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamMusic(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamMusicRemote *SteamAPI_ISteamClient_GetISteamMusicRemote(ISteamClient *, const HSteamUser hSteamuser, HSteamPipe const hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamMusicRemote(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamHTMLSurface *SteamAPI_ISteamClient_GetISteamHTMLSurface(ISteamClient *, const HSteamUser hSteamuser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamHTMLSurface(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamInventory *SteamAPI_ISteamClient_GetISteamInventory(ISteamClient *, const HSteamUser hSteamuser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamInventory(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamVideo *SteamAPI_ISteamClient_GetISteamVideo(ISteamClient *, const HSteamUser hSteamuser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamVideo(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamParentalSettings *SteamAPI_ISteamClient_GetISteamParentalSettings(ISteamClient *, const HSteamUser hSteamuser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamParentalSettings(hSteamuser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamInput *SteamAPI_ISteamClient_GetISteamInput(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamInput(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamParties *SteamAPI_ISteamClient_GetISteamParties(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamParties(hSteamUser, hSteamPipe, pchVersion);
}

STEAMAPI_API ISteamRemotePlay *SteamAPI_ISteamClient_GetISteamRemotePlay(ISteamClient *, const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    return get_steam_client()->GetISteamRemotePlay(hSteamUser, hSteamPipe, pchVersion);
}

// TODO:ISteamUser
STEAMAPI_API uint64_steamid SteamAPI_ISteamUser_GetSteamID(ISteamUser *)
{
    return get_steam_client()->steam_user->GetSteamID().ConvertToUint64();
}

// TODO:ISteamFriends
STEAMAPI_API int SteamAPI_ISteamFriends_GetClanCount(ISteamFriends *)
{
    return 0;
}

STEAMAPI_API int SteamAPI_ISteamFriends_GetLargeFriendAvatar(ISteamFriends *, uint64_steamid)
{
    return 0;
}

// TODO:ISteamUtils
STEAMAPI_API uint32 SteamAPI_ISteamUtils_GetAppID(ISteamUtils *)
{
    return get_steam_client()->steam_utils->GetAppID();
}

// TODO:ISteamUserStats
STEAMAPI_API ISteamUserStats *SteamAPI_SteamUserStats_v013()
{
    return get_steam_client()->GetISteamUserStats(SteamAPI_GetHSteamUser(), SteamAPI_GetHSteamPipe(), "STEAMUSERSTATS_INTERFACE_VERSION013");
}

STEAMAPI_API steam_bool SteamAPI_ISteamUserStats_RequestCurrentStats(ISteamUserStats *)
{
    return get_steam_client()->steam_user_stats->RequestCurrentStats();
}

STEAMAPI_API steam_bool SteamAPI_ISteamUserStats_GetAchievement(ISteamUserStats *, const char *pchName, bool *pbAchieved)
{
    return get_steam_client()->steam_user_stats->GetAchievement(pchName, pbAchieved);
}

STEAMAPI_API steam_bool SteamAPI_ISteamUserStats_SetAchievement(ISteamUserStats *, const char *pchName)
{
    return get_steam_client()->steam_user_stats->SetAchievement(pchName);
}

STEAMAPI_API steam_bool SteamAPI_ISteamUserStats_GetAchievementAndUnlockTime(ISteamUserStats *, const char *pchName, bool *pbAchieved, uint32 *punUnlockTime)
{
    return get_steam_client()->steam_user_stats->GetAchievementAndUnlockTime(pchName, pbAchieved, punUnlockTime);
}

STEAMAPI_API steam_bool SteamAPI_ISteamUserStats_StoreStats(ISteamUserStats *)
{
    return get_steam_client()->steam_user_stats->StoreStats();
}

STEAMAPI_API SteamAPICall_t SteamAPI_ISteamUserStats_GetNumberOfCurrentPlayers(ISteamUserStats *)
{
    return get_steam_client()->steam_user_stats->GetNumberOfCurrentPlayers();
}