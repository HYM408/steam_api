#include "steam_user_stats.h"

bool Steam_User_Stats::RequestCurrentStats()
{
    PRINT_DEBUG();
    if (received_cb) {
        UserStatsReceived_t data{20060408ULL, k_EResultOK, CSteamID(20060408, k_unSteamUserDefaultInstance, k_EUniversePublic, k_EAccountTypeIndividual)};
        received_cb->Run(&data);
    }
    return true;
}

bool Steam_User_Stats::StoreStats()
{
    PRINT_DEBUG();
    if (stored_cb) {
        UserStatsStored_t data{20060408ULL, k_EResultOK};
        stored_cb->Run(&data);
    }
    if (achievement_stored_cb) {
        UserAchievementStored_t data{20060408ULL, false, "", 0, 0};
        achievement_stored_cb->Run(&data);
    }
    return true;
}

SteamAPICall_t Steam_User_Stats::RequestUserStats(CSteamID steamIDUser)
{
    PRINT_DEBUG();
    if (received_cb) {
        UserStatsReceived_t data{20060408ULL, k_EResultOK, steamIDUser};
        received_cb->Run(&data);
    }
    return true;
}