#include "steam_client.h"

Steam_Client::Steam_Client()
{
    steam_user = new Steam_User();
    steam_utils = new Steam_Utils();
    steam_user_stats = new Steam_User_Stats();
    steam_apps = new Steam_Apps();
    steam_remote_storage = new Steam_Remote_Storage();
    steam_input = new Steam_Input();
}

Steam_Client::~Steam_Client()
{
    delete steam_user;
    delete steam_utils;
    delete steam_user_stats;
    delete steam_apps;
    delete steam_remote_storage;
    delete steam_input;
}

HSteamPipe Steam_Client::CreateSteamPipe()
{
    const HSteamPipe pipe = steam_pipe_counter++;
    PRINT_DEBUG("CreateSteamPipe %i", pipe);
    steam_pipes.insert(pipe);
    return pipe;
}

bool Steam_Client::BReleaseSteamPipe(const HSteamPipe hSteamPipe)
{
    PRINT_DEBUG("hSteamPipe %i", hSteamPipe);
    if (!steam_pipes.count(hSteamPipe)) return false;
    steam_pipes.erase(hSteamPipe);
    return true;
}

ISteamUser *Steam_Client::GetISteamUser(const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    PRINT_DEBUG("pchVersion %s", pchVersion);
    if (!steam_pipes.count(hSteamPipe)) return nullptr;
    if (strcmp(pchVersion, "SteamUser001") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser001 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser002") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser002 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser004") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser004 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser005") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser005 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser006") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser006 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser007") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser007 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser008") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser008 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser009") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser009 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser010") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser010 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser011") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser011 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser012") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser012 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser013") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser013 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser014") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser014 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser015") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser015 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser016") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser016 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser017") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser017 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser018") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser018 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser019") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser019 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser020") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser020 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser021") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser021 *>(steam_user)));
    if (strcmp(pchVersion, "SteamUser022") == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser022 *>(steam_user)));
    if (strcmp(pchVersion, STEAMUSER_INTERFACE_VERSION) == 0) return static_cast<ISteamUser *>(static_cast<void *>(static_cast<ISteamUser *>(steam_user)));
    return steam_user;
}

ISteamUtils *Steam_Client::GetISteamUtils(const HSteamPipe hSteamPipe, const char *pchVersion)
{
    PRINT_DEBUG("pchVersion %s", pchVersion);
    if (!steam_pipes.count(hSteamPipe)) return nullptr;
    if (strcmp(pchVersion, "SteamUtils001") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils001 *>(steam_utils)));
    if (strcmp(pchVersion, "SteamUtils002") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils002 *>(steam_utils)));
    if (strcmp(pchVersion, "SteamUtils003") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils003 *>(steam_utils)));
    if (strcmp(pchVersion, "SteamUtils004") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils004 *>(steam_utils)));
    if (strcmp(pchVersion, "SteamUtils005") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils005 *>(steam_utils)));
    if (strcmp(pchVersion, "SteamUtils006") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils006 *>(steam_utils)));
    if (strcmp(pchVersion, "SteamUtils007") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils007 *>(steam_utils)));
    if (strcmp(pchVersion, "SteamUtils008") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils008 *>(steam_utils)));
    if (strcmp(pchVersion, "SteamUtils009") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils009 *>(steam_utils)));
    if (strcmp(pchVersion, "SteamUtils010") == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils010 *>(steam_utils)));
    if (strcmp(pchVersion, STEAMUTILS_INTERFACE_VERSION) == 0) return static_cast<ISteamUtils *>(static_cast<void *>(static_cast<ISteamUtils *>(steam_utils)));
    return steam_utils;
}

ISteamApps *Steam_Client::GetISteamApps(const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    PRINT_DEBUG("pchVersion %s", pchVersion);
    if (!steam_pipes.count(hSteamPipe)) return nullptr;
    if (strcmp(pchVersion, "STEAMAPPS_INTERFACE_VERSION001") == 0) return static_cast<ISteamApps *>(static_cast<void *>(static_cast<ISteamApps001 *>(steam_apps)));
    if (strcmp(pchVersion, "STEAMAPPS_INTERFACE_VERSION002") == 0) return static_cast<ISteamApps *>(static_cast<void *>(static_cast<ISteamApps002 *>(steam_apps)));
    if (strcmp(pchVersion, "STEAMAPPS_INTERFACE_VERSION003") == 0) return static_cast<ISteamApps *>(static_cast<void *>(static_cast<ISteamApps003 *>(steam_apps)));
    if (strcmp(pchVersion, "STEAMAPPS_INTERFACE_VERSION004") == 0) return static_cast<ISteamApps *>(static_cast<void *>(static_cast<ISteamApps004 *>(steam_apps)));
    if (strcmp(pchVersion, "STEAMAPPS_INTERFACE_VERSION005") == 0) return static_cast<ISteamApps *>(static_cast<void *>(static_cast<ISteamApps005 *>(steam_apps)));
    if (strcmp(pchVersion, "STEAMAPPS_INTERFACE_VERSION006") == 0) return static_cast<ISteamApps *>(static_cast<void *>(static_cast<ISteamApps006 *>(steam_apps)));
    if (strcmp(pchVersion, "STEAMAPPS_INTERFACE_VERSION007") == 0) return static_cast<ISteamApps *>(static_cast<void *>(static_cast<ISteamApps007 *>(steam_apps)));
    if (strcmp(pchVersion, "STEAMAPPS_INTERFACE_VERSION008") == 0) return static_cast<ISteamApps *>(static_cast<void *>(static_cast<ISteamApps008 *>(steam_apps)));
    if (strcmp(pchVersion, STEAMAPPS_INTERFACE_VERSION) == 0) return static_cast<ISteamApps *>(static_cast<void *>(static_cast<ISteamApps *>(steam_apps)));
    return steam_apps;
}

void *Steam_Client::GetISteamGenericInterface(const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    PRINT_DEBUG("pchVersion %s", pchVersion);
    if (!steam_pipes.count(hSteamPipe)) return nullptr;
    if (strstr(pchVersion, "SteamUser") == pchVersion) return GetISteamUser(hSteamUser, hSteamPipe, pchVersion);
    if (strstr(pchVersion, "SteamUtils") == pchVersion) return GetISteamUtils(hSteamPipe, pchVersion);
    if (strstr(pchVersion, "STEAMAPPS_INTERFACE_VERSION") == pchVersion) return GetISteamApps(hSteamUser, hSteamPipe, pchVersion);
    if (strstr(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION") == pchVersion) return GetISteamUserStats(hSteamUser, hSteamPipe, pchVersion);
    if (strstr(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION") == pchVersion) return GetISteamRemoteStorage(hSteamUser, hSteamPipe, pchVersion);
    if (strstr(pchVersion, "SteamInput") == pchVersion) return GetISteamInput(hSteamUser, hSteamPipe, pchVersion);
    if (strstr(pchVersion, "SteamNetworkingUtils") == pchVersion) return dummy_iface();
    if (strstr(pchVersion, "SteamNetworkingSockets") == pchVersion) return dummy_iface();
    if (strstr(pchVersion, "SteamNetworkingMessages") == pchVersion) return dummy_iface();
    return nullptr;
}

ISteamUserStats *Steam_Client::GetISteamUserStats(const HSteamUser hSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    PRINT_DEBUG("pchVersion %s", pchVersion);
    if (!steam_pipes.count(hSteamPipe)) return nullptr;
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION001") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats001 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION002") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats002 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION003") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats003 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION004") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats004 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION005") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats005 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION006") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats006 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION007") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats007 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION008") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats008 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION009") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats009 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION010") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats010 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION011") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats011 *>(steam_user_stats)));
    if (strcmp(pchVersion, "STEAMUSERSTATS_INTERFACE_VERSION012") == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats012 *>(steam_user_stats)));
    if (strcmp(pchVersion, STEAMUSERSTATS_INTERFACE_VERSION) == 0) return static_cast<ISteamUserStats *>(static_cast<void *>(static_cast<ISteamUserStats *>(steam_user_stats)));
    return steam_user_stats;
}

ISteamRemoteStorage *Steam_Client::GetISteamRemoteStorage(HSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    PRINT_DEBUG("pchVersion %s", pchVersion);
    if (!steam_pipes.count(hSteamPipe)) return nullptr;
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION001") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage001 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION002") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage002 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION003") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage003 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION004") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage004 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION005") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage005 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION006") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage006 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION007") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage007 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION008") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage008 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION009") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage009 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION010") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage010 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION011") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage011 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION012") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage012 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION013") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage013 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION014") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage014 *>(steam_remote_storage)));
    if (strcmp(pchVersion, "STEAMREMOTESTORAGE_INTERFACE_VERSION015") == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage015 *>(steam_remote_storage)));
    if (strcmp(pchVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION) == 0) return static_cast<ISteamRemoteStorage *>(static_cast<void *>(static_cast<ISteamRemoteStorage *>(steam_remote_storage)));
    return steam_remote_storage;
}

bool Steam_Client::BShutdownIfAllPipesClosed()
{
    PRINT_DEBUG();
    return steam_pipes.empty();
}

ISteamInput *Steam_Client::GetISteamInput(HSteamUser, const HSteamPipe hSteamPipe, const char *pchVersion)
{
    PRINT_DEBUG("pchVersion %s", pchVersion);
    if (!steam_pipes.count(hSteamPipe)) return nullptr;
    if (strcmp(pchVersion, "SteamInput001") == 0) return static_cast<ISteamInput *>(static_cast<void *>(static_cast<ISteamInput001 *>(steam_input)));
    if (strcmp(pchVersion, "SteamInput002") == 0) return static_cast<ISteamInput *>(static_cast<void *>(static_cast<ISteamInput002 *>(steam_input)));
    if (strcmp(pchVersion, "SteamInput005") == 0) return static_cast<ISteamInput *>(static_cast<void *>(static_cast<ISteamInput005 *>(steam_input)));
    if (strcmp(pchVersion, "SteamInput006") == 0) return static_cast<ISteamInput *>(static_cast<void *>(static_cast<ISteamInput006 *>(steam_input)));
    if (strcmp(pchVersion, STEAMINPUT_INTERFACE_VERSION) == 0) return static_cast<ISteamInput *>(static_cast<void *>(static_cast<ISteamInput *>(steam_input)));
    return steam_input;
}