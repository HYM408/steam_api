#include "dll.h"
#include <mutex>

std::recursive_mutex global_mutex;
static Steam_Client *steamclient_instance;
static HSteamPipe user_steam_pipe;
static uintp global_counter;

Steam_Client *get_steam_client()
{
    PRINT_DEBUG();
    std::lock_guard lock(global_mutex);
    if (!steamclient_instance) steamclient_instance = new Steam_Client();
    return steamclient_instance;
}

STEAMAPI_API ESteamAPIInitResult S_CALLTYPE SteamAPI_InitFlat(SteamErrMsg *)
{
    PRINT_DEBUG();
    return SteamAPI_Init() ? k_ESteamAPIInitResult_OK : k_ESteamAPIInitResult_FailedGeneric;
}

STEAMAPI_API ESteamAPIInitResult S_CALLTYPE SteamInternal_SteamAPI_Init(const char *, SteamErrMsg *)
{
    PRINT_DEBUG();
    return SteamAPI_Init() ? k_ESteamAPIInitResult_OK : k_ESteamAPIInitResult_FailedGeneric;
}

STEAMAPI_API steam_bool S_CALLTYPE SteamAPI_Init()
{
    PRINT_DEBUG();
    if (user_steam_pipe) return true;
    Steam_Client *client = get_steam_client();
    const HSteamPipe pipe = client->CreateSteamPipe();
    if (!pipe) return false;
    if (!client->ConnectToGlobalUser(pipe)) {
        client->BReleaseSteamPipe(pipe);
        return false;
    }
    user_steam_pipe = pipe;
    global_counter++;
    return true;
}

STEAMAPI_API void S_CALLTYPE SteamAPI_Shutdown()
{
    PRINT_DEBUG();
    get_steam_client()->BReleaseSteamPipe(user_steam_pipe);
    get_steam_client()->BShutdownIfAllPipesClosed();
    user_steam_pipe = 0;
    --global_counter;
    if (global_counter != 0) return;
    std::lock_guard lock(global_mutex);
    if (!steamclient_instance) return;
    delete steamclient_instance;
    steamclient_instance = nullptr;
}

STEAMAPI_API steam_bool S_CALLTYPE SteamAPI_RestartAppIfNecessary(const uint32 unOwnAppID)
{
    PRINT_DEBUG("unOwnAppID %u", unOwnAppID);
    return false;
}

STEAMAPI_API void S_CALLTYPE SteamAPI_RunCallbacks()
{
    PRINT_DEBUG();
    std::lock_guard lock(global_mutex);
}

STEAMAPI_API void S_CALLTYPE SteamAPI_RegisterCallback(CCallbackBase *pCallback, const int iCallback)
{
    PRINT_DEBUG("pCallback %p, iCallback %u", pCallback, iCallback);
    std::lock_guard lock(global_mutex);
    auto *stats = get_steam_client()->steam_user_stats;
    if (iCallback == 1101) stats->received_cb = pCallback;
    if (iCallback == 1102) stats->stored_cb= pCallback;
    if (iCallback == 1103) stats->achievement_stored_cb = pCallback;
}

STEAMAPI_API void S_CALLTYPE SteamAPI_UnregisterCallback(CCallbackBase *pCallback)
{
    PRINT_DEBUG("pCallback %p", pCallback);
    std::lock_guard lock(global_mutex);
}

STEAMAPI_API steam_bool S_CALLTYPE SteamAPI_IsSteamRunning()
{
    PRINT_DEBUG();
    return true;
}

STEAMAPI_API HSteamPipe SteamAPI_GetHSteamPipe()
{
    PRINT_DEBUG();
    return user_steam_pipe;
}

STEAMAPI_API HSteamUser SteamAPI_GetHSteamUser()
{
    PRINT_DEBUG();
    return 1;
}

STEAMAPI_API void *S_CALLTYPE SteamInternal_FindOrCreateUserInterface(const HSteamUser hSteamUser, const char *pszVersion)
{
    PRINT_DEBUG("hSteamUser %i,pszVersion %s", hSteamUser, pszVersion);
    return get_steam_client()->GetISteamGenericInterface(hSteamUser, SteamAPI_GetHSteamPipe(), pszVersion);
}

STEAMAPI_API void * S_CALLTYPE SteamInternal_CreateInterface(const char *ver)
{
    PRINT_DEBUG("ver %s", ver);
    if (strstr(ver, "SteamClient") != ver) return nullptr;
    if (strcmp(ver, "SteamClient001") == 0) return static_cast<ISteamClient001 *>(get_steam_client());
    if (strcmp(ver, "SteamClient002") == 0) return static_cast<ISteamClient002 *>(get_steam_client());
    if (strcmp(ver, "SteamClient003") == 0) return static_cast<ISteamClient003 *>(get_steam_client());
    if (strcmp(ver, "SteamClient004") == 0) return static_cast<ISteamClient004 *>(get_steam_client());
    if (strcmp(ver, "SteamClient005") == 0) return static_cast<ISteamClient005 *>(get_steam_client());
    if (strcmp(ver, "SteamClient006") == 0) return static_cast<ISteamClient006 *>(get_steam_client());
    if (strcmp(ver, "SteamClient007") == 0) return static_cast<ISteamClient007 *>(get_steam_client());
    if (strcmp(ver, "SteamClient008") == 0) return static_cast<ISteamClient008 *>(get_steam_client());
    if (strcmp(ver, "SteamClient009") == 0) return static_cast<ISteamClient009 *>(get_steam_client());
    if (strcmp(ver, "SteamClient010") == 0) return static_cast<ISteamClient010 *>(get_steam_client());
    if (strcmp(ver, "SteamClient011") == 0) return static_cast<ISteamClient011 *>(get_steam_client());
    if (strcmp(ver, "SteamClient012") == 0) return static_cast<ISteamClient012 *>(get_steam_client());
    if (strcmp(ver, "SteamClient013") == 0) return static_cast<ISteamClient013 *>(get_steam_client());
    if (strcmp(ver, "SteamClient014") == 0) return static_cast<ISteamClient014 *>(get_steam_client());
    if (strcmp(ver, "SteamClient015") == 0) return static_cast<ISteamClient015 *>(get_steam_client());
    if (strcmp(ver, "SteamClient016") == 0) return static_cast<ISteamClient016 *>(get_steam_client());
    if (strcmp(ver, "SteamClient017") == 0) return static_cast<ISteamClient017 *>(get_steam_client());
    if (strcmp(ver, "SteamClient018") == 0) return static_cast<ISteamClient018 *>(get_steam_client());
    if (strcmp(ver, "SteamClient019") == 0) return static_cast<ISteamClient019 *>(get_steam_client());
    if (strcmp(ver, "SteamClient020") == 0) return static_cast<ISteamClient020 *>(get_steam_client());
    if (strcmp(ver, "SteamClient021") == 0) return static_cast<ISteamClient021 *>(get_steam_client());
    if (strcmp(ver, "SteamClient022") == 0) return static_cast<ISteamClient022 *>(get_steam_client());
    return static_cast<ISteamClient *>(get_steam_client());
}

STEAMAPI_API void *S_CALLTYPE SteamInternal_FindOrCreateGameServerInterface(const HSteamUser hSteamUser, const char *pszVersion)
{
    PRINT_DEBUG("hSteamUser %i, pszVersion %s", hSteamUser, pszVersion);
    return dummy_iface();
}

STEAMAPI_API void S_CALLTYPE SteamAPI_ManualDispatch_Init()
{
    PRINT_DEBUG();
}

STEAMAPI_API void S_CALLTYPE SteamAPI_ManualDispatch_RunFrame(const HSteamPipe hSteamPipe)
{
    PRINT_DEBUG("hSteamPipe %i", hSteamPipe);
}

STEAMAPI_API steam_bool S_CALLTYPE SteamAPI_ManualDispatch_GetNextCallback(const HSteamPipe hSteamPipe, CallbackMsg_t *pCallbackMsg)
{
    PRINT_DEBUG("hSteamPipe %i, pCallbackMsg %p", hSteamPipe, pCallbackMsg);
    return false;
}

STEAMAPI_API void *S_CALLTYPE SteamInternal_ContextInit(void *pContextInitData)
{
    PRINT_DEBUG();
    struct ContextInitData {
        void (*pFn)(void *pCtx){};
        uintp counter{};
        CSteamAPIContext ctx;
    };
    auto *contextInitData = static_cast<struct ContextInitData*>(pContextInitData);
    if (contextInitData->counter == global_counter) return &contextInitData->ctx;
    contextInitData->pFn(&contextInitData->ctx);
    contextInitData->counter = global_counter;
    return &contextInitData->ctx;
}