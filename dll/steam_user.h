#ifndef STEAM_USER_H
#define STEAM_USER_H

#include "includes.h"

class Steam_User :
public ISteamUser001,
public ISteamUser002,
public ISteamUser004,
public ISteamUser005,
public ISteamUser006,
public ISteamUser007,
public ISteamUser008,
public ISteamUser009,
public ISteamUser010,
public ISteamUser011,
public ISteamUser012,
public ISteamUser013,
public ISteamUser014,
public ISteamUser015,
public ISteamUser016,
public ISteamUser017,
public ISteamUser018,
public ISteamUser019,
public ISteamUser020,
public ISteamUser021,
public ISteamUser022,
public ISteamUser
{
public:
    Steam_User() = default;
    virtual ~Steam_User() = default;
    // 001
    void Init(ICMCallback001 *cmcallback, ISteam2Auth *steam2auth) override EMU_INLINE_VOID()
    int ProcessCall(int unk) override EMU_INLINE_RET(0)
    void LogOn_old(CSteamID &steamID) override EMU_INLINE_VOID()
    void LogOff() override EMU_INLINE_VOID()
    bool BLoggedOn() override EMU_INLINE_RET(true)
    bool BConnected() override EMU_INLINE_RET(true)
    int CreateAccount(const char *unk1, uint8 *unk2, uint8 *unk3, const char *unk4, int unk5, uint8 *unk6) override EMU_INLINE_RET(0)
    bool IsVACBanned(int nGameID) override EMU_INLINE_RET(false)
    bool RequireShowVACBannedMessage(int nGameID) override EMU_INLINE_RET(false)
    void AcknowledgeVACBanning(int nGameID) override EMU_INLINE_VOID()
    bool GSSendLogonRequest(CSteamID &steamID) override EMU_INLINE_RET(false)
    bool GSSendDisconnect(CSteamID &steamID) override EMU_INLINE_RET(false)
    bool GSSendStatusResponse(CSteamID &steamID, int nSecondsConnected, int nSecondsSinceLast) override EMU_INLINE_RET(false)
    bool GSSetStatus(int32 nAppIdServed, uint32 unServerFlags, int cPlayers, int cPlayersMax) override EMU_INLINE_RET(false)
    int NClientGameIDAdd(int nGameID) override EMU_INLINE_RET(0)
    void RemoveClientGame(int nClientGameID) override EMU_INLINE_VOID()
    void SetClientGameServer(int nClientGameID, uint32 unIPServer, uint16 usPortServer) override EMU_INLINE_VOID()
    void Test_SuspendActivity() override EMU_INLINE_VOID()
    void Test_ResumeActivity() override EMU_INLINE_VOID()
    void Test_SendVACResponse(int nClientGameID, uint8 *pubResponse, int cubResponse) override EMU_INLINE_VOID()
    void Test_SetFakePrivateIP(uint32 unIPPrivate) override EMU_INLINE_VOID()
    void Test_SendBigMessage() override EMU_INLINE_VOID()
    bool Test_BBigMessageResponseReceived() override EMU_INLINE_RET(false)
    void Test_SetPktLossPct(int nPct) override EMU_INLINE_VOID()
    void Test_SetForceTCP(bool bForceTCP) override EMU_INLINE_VOID()
    void Test_Heartbeat() override EMU_INLINE_VOID()
    void Test_FakeDisconnect() override EMU_INLINE_VOID()
    EUniverse Test_GetEUniverse() override EMU_INLINE_RET(k_EUniversePublic)
    // 002
    void Init(ICMCallback *cmcallback, ISteam2Auth *steam2auth) override EMU_INLINE_VOID()
    ELogonState GetLogonState() override EMU_INLINE_RET(k_ELogonStateLoggedOn)
    bool GSSetStatus(int32 nAppIdServed, uint32 unServerFlags, int cPlayers, int cPlayersMax, int cBotPlayers, int unGamePort, const char *pchServerName, const char *pchGameDir, const char *pchMapName, const char *pchVersion) override EMU_INLINE_RET(false)
    void Test_SetMaxUDPConnectionAttempts(int unk1) override EMU_INLINE_VOID()
    // 004
    HSteamUser GetHSteamUser() override EMU_INLINE_RET(1)
    void LogOn(CSteamID steamID) override EMU_INLINE_VOID()
    CSteamID GetSteamID() override EMU_INLINE_RET(CSteamID(20060408, k_unSteamUserDefaultInstance, k_EUniversePublic, k_EAccountTypeIndividual))
    void SetSteam2Ticket(uint8 *pubTicket, int cubTicket) override EMU_INLINE_VOID()
    void AddServerNetAddress(uint32 unIP, uint16 unPort) override EMU_INLINE_VOID()
    bool SetEmail(const char *pchEmail) override EMU_INLINE_RET(false)
    int GetSteamGameConnectToken(void *pBlob, int cbMaxBlob) override EMU_INLINE_RET(0)
    bool SetRegistryString(ERegistrySubTree eRegistrySubTree, const char *pchKey, const char *pchValue) override EMU_INLINE_RET(false)
    bool GetRegistryString(ERegistrySubTree eRegistrySubTree, const char *pchKey, char *pchValue, int cbValue) override EMU_INLINE_RET(false)
    bool SetRegistryInt(ERegistrySubTree eRegistrySubTree, const char *pchKey, int iValue) override EMU_INLINE_RET(false)
    bool GetRegistryInt(ERegistrySubTree eRegistrySubTree, const char *pchKey, int *piValue) override EMU_INLINE_RET(false)
    int InitiateGameConnection(void *pBlob, int cbMaxBlob, CSteamID steamID, int nGameAppID, uint32 unIPServer, uint16 usPortServer, bool bSecure) override EMU_INLINE_RET(0)
    void TerminateGameConnection(uint32 unIPServer, uint16 usPortServer) override EMU_INLINE_VOID()
    void SetSelfAsPrimaryChatDestination() override EMU_INLINE_VOID()
    bool IsPrimaryChatDestination() override EMU_INLINE_RET(false)
    void RequestLegacyCDKey(uint32 iAppID) override EMU_INLINE_VOID()
    // 005
    int InitiateGameConnection(void *pBlob, int cbMaxBlob, CSteamID steamID, CGameID gameID, uint32 unIPServer, uint16 usPortServer, bool bSecure) override EMU_INLINE_RET(0)
    bool SendGuestPassByEmail(const char *pchEmailAccount, GID_t gidGuestPassID, bool bResending) override EMU_INLINE_RET(false)
    bool SendGuestPassByAccountID(uint32 uAccountID, GID_t gidGuestPassID, bool bResending) override EMU_INLINE_RET(false)
    bool AckGuestPass(const char *pchGuestPassCode) override EMU_INLINE_RET(false)
    bool RedeemGuestPass(const char *pchGuestPassCode) override EMU_INLINE_RET(false)
    uint32 GetGuestPassToGiveCount() override EMU_INLINE_RET(0)
    uint32 GetGuestPassToRedeemCount() override EMU_INLINE_RET(0)
    RTime32 GetGuestPassLastUpdateTime() override EMU_INLINE_RET(0)
    bool GetGuestPassToGiveInfo(uint32 nPassIndex, GID_t *pgidGuestPassID, PackageId_t *pnPackageID, RTime32 *pRTime32Created, RTime32 *pRTime32Expiration, RTime32 *pRTime32Sent, RTime32 *pRTime32Redeemed, char *pchRecipientAddress, int cRecipientAddressSize) override EMU_INLINE_RET(false)
    bool GetGuestPassToRedeemInfo(uint32 nPassIndex, GID_t *pgidGuestPassID, PackageId_t *pnPackageID, RTime32 *pRTime32Created, RTime32 *pRTime32Expiration, RTime32 *pRTime32Sent, RTime32 *pRTime32Redeemed) override EMU_INLINE_RET(false)
    bool GetGuestPassToRedeemSenderAddress(uint32 nPassIndex, char *pchSenderAddress, int cSenderAddressSize) override EMU_INLINE_RET(false)
    bool GetGuestPassToRedeemSenderName(uint32 nPassIndex, char *pchSenderName, int cSenderNameSize) override EMU_INLINE_RET(false)
    void AcknowledgeMessageByGID(const char *pchMessageGID) override EMU_INLINE_VOID()
    bool SetLanguage(const char *pchLanguage) override EMU_INLINE_RET(false)
    void TrackAppUsageEvent(CGameID gameID, int eAppUsageEvent, const char *pchExtraInfo) override EMU_INLINE_VOID()
    void SetAccountName(const char *pchAccountName) override EMU_INLINE_VOID()
    void SetPassword(const char *pchPassword) override EMU_INLINE_VOID()
    void SetAccountCreationTime(RTime32 rt) override EMU_INLINE_VOID()
    // 007
    int InitiateGameConnection(void *pBlob, int cbMaxBlob, CSteamID steamID, CGameID gameID, uint32 unIPServer, uint16 usPortServer, bool bSecure, void *pvSteam2GetEncryptionKey, int cbSteam2GetEncryptionKey) override EMU_INLINE_RET(0)
    void RefreshSteam2Login() override EMU_INLINE_VOID()
    // 010
    int InitiateGameConnection(void *pAuthBlob, int cbMaxAuthBlob, CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer, bool bSecure) override EMU_INLINE_RET(0)
    // 011
    bool GetUserDataFolder(char *pchBuffer, int cubBuffer) override EMU_INLINE_RET(false)
    void StartVoiceRecording() override EMU_INLINE_VOID()
    void StopVoiceRecording() override EMU_INLINE_VOID()
    EVoiceResult GetCompressedVoice(void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten) override EMU_INLINE_RET(k_EVoiceResultNotRecording)
    EVoiceResult DecompressVoice(void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten) override EMU_INLINE_RET(k_EVoiceResultNotRecording)
    // 012
    HAuthTicket GetAuthSessionTicket(void *pTicket, const int cbMaxTicket, uint32 *pcbTicket) override EMU_INLINE_RET(GetAuthSessionTicket(pTicket, cbMaxTicket, pcbTicket, nullptr))
    EBeginAuthSessionResult BeginAuthSession(const void *pAuthTicket, int cbAuthTicket, CSteamID steamID) override EMU_INLINE_RET(k_EBeginAuthSessionResultOK)
    void EndAuthSession(CSteamID steamID) override EMU_INLINE_VOID()
    void CancelAuthTicket(HAuthTicket hAuthTicket) override EMU_INLINE_VOID()
    EUserHasLicenseForAppResult UserHasLicenseForApp(CSteamID steamID, AppId_t appID) override EMU_INLINE_RET(k_EUserHasLicenseResultHasLicense)
    // 013
    EVoiceResult GetAvailableVoice(uint32 *pcbCompressed, uint32 *pcbUncompressed) override EMU_INLINE_RET(k_EVoiceResultNotRecording)
    EVoiceResult GetVoice(bool bWantCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, bool bWantUncompressed, void *pUncompressedDestBuffer, uint32 cbUncompressedDestBufferSize, uint32 *nUncompressBytesWritten) override EMU_INLINE_RET(k_EVoiceResultNotRecording)
    EVoiceResult DecompressVoice(const void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten) override EMU_INLINE_RET(k_EVoiceResultNotRecording)
    // 014
    bool BIsBehindNAT() override EMU_INLINE_RET(false)
    void AdvertiseGame(CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer) override EMU_INLINE_VOID()
    SteamAPICall_t RequestEncryptedAppTicket(void *pDataToInclude, int cbDataToInclude) override EMU_INLINE_RET(0)
    bool GetEncryptedAppTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket) override EMU_INLINE_RET(false)
    // 015
    EVoiceResult GetAvailableVoice(uint32 *pcbCompressed, uint32 *pcbUncompressed_Deprecated, uint32 nUncompressedVoiceDesiredSampleRate_Deprecated) override EMU_INLINE_RET(k_EVoiceResultNotRecording)
    EVoiceResult GetVoice(bool bWantCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, bool bWantUncompressed_Deprecated, void *pUncompressedDestBuffer_Deprecated, uint32 cbUncompressedDestBufferSize_Deprecated, uint32 *nUncompressBytesWritten_Deprecated, uint32 nUncompressedVoiceDesiredSampleRate_Deprecated) override EMU_INLINE_RET(k_EVoiceResultNotRecording)
    EVoiceResult DecompressVoice(const void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, uint32 nDesiredSampleRate) override EMU_INLINE_RET(k_EVoiceResultNotRecording)
    uint32 GetVoiceOptimalSampleRate() override EMU_INLINE_RET(0)
    // 017
    int GetGameBadgeLevel(int nSeries, bool bFoil) override EMU_INLINE_RET(0)
    int GetPlayerSteamLevel() override EMU_INLINE_RET(100)
    // 018
    SteamAPICall_t RequestStoreAuthURL(const char *pchRedirectURL) override EMU_INLINE_RET(0)
    // 019
    bool BIsPhoneVerified() override EMU_INLINE_RET(true)
    bool BIsTwoFactorEnabled() override EMU_INLINE_RET(true)
    bool BIsPhoneIdentifying() override EMU_INLINE_RET(false)
    bool BIsPhoneRequiringVerification() override EMU_INLINE_RET(false)
    // 020
    SteamAPICall_t GetMarketEligibility() override EMU_INLINE_RET(0)
    SteamAPICall_t GetDurationControl() override EMU_INLINE_RET(0)
    // 021
    bool BSetDurationControlOnlineState(EDurationControlOnlineState eNewState) override EMU_INLINE_RET(false)
    // 022
    HAuthTicket GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket, const SteamNetworkingIdentity *pSteamNetworkingIdentity) override EMU_INLINE_RET(0)
    // 023
    HAuthTicket GetAuthTicketForWebApi(const char *pchIdentity) override EMU_INLINE_RET(0)
};

#endif // STEAM_USER_H