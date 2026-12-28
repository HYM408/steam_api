#ifndef STEAM_CLIENT_H
#define STEAM_CLIENT_H

#include <set>
#include "includes.h"
#include "steam_user.h"
#include "steam_utils.h"
#include "steam_user_stats.h"
#include "steam_apps.h"
#include "steam_remote_storage.h"
#include "steam_input.h"

inline void *dummy_iface()
{
    static char dummy[8];
    return dummy;
}

class Steam_Client :
public ISteamClient001,
public ISteamClient002,
public ISteamClient003,
public ISteamClient004,
public ISteamClient005,
public ISteamClient006,
public ISteamClient007,
public ISteamClient008,
public ISteamClient009,
public ISteamClient010,
public ISteamClient011,
public ISteamClient012,
public ISteamClient013,
public ISteamClient014,
public ISteamClient015,
public ISteamClient016,
public ISteamClient017,
public ISteamClient018,
public ISteamClient019,
public ISteamClient020,
public ISteamClient021,
public ISteamClient022,
public ISteamClient
{
public:
    Steam_Client();
    virtual ~Steam_Client();
    Steam_User *steam_user;
    Steam_Utils *steam_utils;
    Steam_Apps *steam_apps;
    Steam_User_Stats *steam_user_stats;
    Steam_Remote_Storage *steam_remote_storage;
    Steam_Input *steam_input;
    HSteamPipe steam_pipe_counter = 1;
    std::set<HSteamPipe> steam_pipes;
    // 001
    HSteamUser CreateGlobalInstance() override EMU_INLINE_RET(0)
    HSteamUser ConnectToGlobalInstance() override EMU_INLINE_RET(0)
    HSteamUser CreateLocalInstance() override EMU_INLINE_RET(0)
    void ReleaseInstance(HSteamUser hSteamUser) override EMU_INLINE_VOID()
    ISteamUser *GetISteamUser(HSteamUser hSteamUser, const char *pchVersion) override EMU_INLINE_RET(nullptr)
    void *GetIVAC(HSteamUser hSteamUser) override EMU_INLINE_RET(nullptr)
    bool BMainLoop(uint64 time, bool unk) override EMU_INLINE_RET(false)
    void Test_SetSpew(const char *unk1, int unk2) override EMU_INLINE_VOID()
    void Test_SetSpewFunc(void *unk) override EMU_INLINE_VOID()
    void Test_OverrideIPs(uint32 unIPPublic, uint32 unIPPrivate) override EMU_INLINE_VOID()
    void Test_SetServerLoadState(bool unk1, bool unk2) override EMU_INLINE_VOID()
    void Test_SetStressMode(bool unk) override EMU_INLINE_VOID()
    int Test_GetStatsVConn() override EMU_INLINE_RET(0)
    // 002
    void Test_RemoveAllClients() override EMU_INLINE_VOID()
    // 003
    bool BMainLoop(uint64 time) override EMU_INLINE_RET(false)
    // 004
    ISteamGameServer *GetISteamGameServer(HSteamUser hSteamUser, const char *pchVersion) override EMU_INLINE_RET(nullptr)
    void SetLocalIPBinding(uint32 unIP, uint16 usPort) override EMU_INLINE_VOID()
    // 005
    HSteamPipe CreateSteamPipe() override;
    bool BReleaseSteamPipe(HSteamPipe hSteamPipe) override;
    HSteamUser CreateGlobalUser(HSteamPipe *phSteamPipe) override EMU_INLINE_RET(0)
    HSteamUser ConnectToGlobalUser(HSteamPipe hSteamPipe) override EMU_INLINE_RET(1)
    HSteamUser CreateLocalUser(HSteamPipe *phSteamPipe) override EMU_INLINE_RET(0)
    void ReleaseUser(HSteamPipe hSteamPipe, HSteamUser hUser) override EMU_INLINE_VOID()
    ISteamUser *GetISteamUser(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override;
    ISteamGameServer *GetISteamGameServer(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override EMU_INLINE_RET(nullptr)
    EUniverse GetConnectedUniverse() override EMU_INLINE_RET(k_EUniversePublic)
    const char *GetUniverseName(EUniverse eUniverse) override EMU_INLINE_RET("")
    ISteamFriends *GetISteamFriends(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamFriends)
    bool BGetCallback(HSteamPipe hSteamPipe, CallbackMsg_t *pCallbackMsg, int *unk) override EMU_INLINE_RET(false)
    void FreeLastCallback(HSteamPipe hSteamPipe) override EMU_INLINE_VOID()
    void SetEUniverse(EUniverse universe) override EMU_INLINE_VOID()
    // 006
    ISteamUtils *GetISteamUtils(HSteamPipe hSteamPipe, const char *pchVersion) override;
    void *GetISteamBilling_old(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override EMU_INLINE_RET(nullptr)
    ISteamMatchmaking *GetISteamMatchmaking(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override EMU_DUMMY_IFACE(ISteamMatchmaking)
    ISteamApps *GetISteamApps(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override;
    ISteamContentServer *GetISteamContentServer(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override EMU_INLINE_RET(nullptr)
    ISteamMasterServerUpdater *GetISteamMasterServerUpdater(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override EMU_INLINE_RET(nullptr)
    ISteamMatchmakingServers *GetISteamMatchmakingServers(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override EMU_DUMMY_IFACE(ISteamMatchmakingServers)
    void RunFrame() override EMU_INLINE_VOID()
    uint32 GetIPCCallCount() override EMU_INLINE_RET(0)
    // 007
    void SetWarningMessageHook(SteamAPIWarningMessageHook_t) override EMU_INLINE_VOID()
    void *GetISteamGenericInterface(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override;
    ISteamUserStats *GetISteamUserStats(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override;
    ISteamNetworking *GetISteamNetworking(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamNetworking)
    // 008
    HSteamUser CreateLocalUser(HSteamPipe *, EAccountType) override EMU_INLINE_RET(0)
    ISteamRemoteStorage *GetISteamRemoteStorage(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override;
    // 009
    ISteamGameServerStats *GetISteamGameServerStats(HSteamUser, HSteamPipe, const char *) override EMU_INLINE_RET(nullptr)
    // 010
    bool BShutdownIfAllPipesClosed() override;
    ISteamHTTP *GetISteamHTTP(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamHTTP)
    // 011
    ISteamScreenshots *GetISteamScreenshots(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamScreenshots)
    // 012
    ISteamUnifiedMessages *GetISteamUnifiedMessages(HSteamUser, HSteamPipe, const char *) override EMU_INLINE_RET(nullptr)
    ISteamController *GetISteamController(HSteamUser, HSteamPipe, const char *) override EMU_INLINE_RET(nullptr)
    ISteamUGC *GetISteamUGC(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamUGC)
    // 013
    ISteamInventory *GetISteamInventory(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamInventory)
    ISteamVideo *GetISteamVideo(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamVideo)
    ISteamAppList *GetISteamAppList(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamAppList)
    // 014
    ISteamMusic *GetISteamMusic(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamMusic)
    // 015
    ISteamMusicRemote *GetISteamMusicRemote(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamMusicRemote)
    // 016
    ISteamHTMLSurface *GetISteamHTMLSurface(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamHTMLSurface)
    void Set_SteamAPI_CPostAPIResultInProcess(SteamAPI_PostAPIResultInProcess_t) override EMU_INLINE_VOID()
    void Remove_SteamAPI_CPostAPIResultInProcess(SteamAPI_PostAPIResultInProcess_t) override EMU_INLINE_VOID()
    void Set_SteamAPI_CCheckCallbackRegisteredInProcess(SteamAPI_CheckCallbackRegistered_t) override EMU_INLINE_VOID()
    // 017
    ISteamParentalSettings *GetISteamParentalSettings(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamParentalSettings)
    void *DEPRECATED_GetISteamUnifiedMessages(HSteamUser, HSteamPipe, const char *) override EMU_INLINE_RET(nullptr)
    void DEPRECATED_Set_SteamAPI_CPostAPIResultInProcess(void (*)()) override EMU_INLINE_VOID()
    void DEPRECATED_Remove_SteamAPI_CPostAPIResultInProcess(void (*)()) override EMU_INLINE_VOID()
    // 018
    ISteamGameSearch *GetISteamGameSearch(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamGameSearch)
    ISteamInput *GetISteamInput(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override;
    ISteamParties *GetISteamParties(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamParties)
    // 019
    ISteamRemotePlay *GetISteamRemotePlay(HSteamUser, HSteamPipe, const char *) override EMU_DUMMY_IFACE(ISteamRemotePlay)
    // 020
    void SetLocalIPBinding(const SteamIPAddress_t &, uint16) override EMU_INLINE_VOID()
    void DestroyAllInterfaces() override EMU_INLINE_VOID()
};

#endif // STEAM_CLIENT_H