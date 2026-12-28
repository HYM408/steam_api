#ifndef STEAM_UTILS_H
#define STEAM_UTILS_H

#include "includes.h"

class Steam_Utils :
public ISteamUtils001,
public ISteamUtils002,
public ISteamUtils003,
public ISteamUtils004,
public ISteamUtils005,
public ISteamUtils006,
public ISteamUtils007,
public ISteamUtils008,
public ISteamUtils009,
public ISteamUtils010,
public ISteamUtils
{
public:
    Steam_Utils() = default;
    virtual ~Steam_Utils() = default;
    // 001
    uint32 GetSecondsSinceAppActive() override EMU_INLINE_RET(0)
    uint32 GetSecondsSinceComputerActive() override EMU_INLINE_RET(0)
    EUniverse GetConnectedUniverse() override EMU_INLINE_RET(k_EUniversePublic)
    uint32 GetServerRealTime() override EMU_INLINE_RET(0)
    const char *GetIPCountry() override EMU_INLINE_RET("CN")
    bool GetImageSize(int iImage, uint32 *pnWidth, uint32 *pnHeight) override EMU_INLINE_RET(false)
    bool GetImageRGBA(int iImage, uint8 *pubDest, int nDestBufferSize) override EMU_INLINE_RET(false)
    // 002
    bool GetCSERIPPort(uint32 *unIP, uint16 *usPort) override EMU_INLINE_RET(false)
    uint8 GetCurrentBatteryPower() override EMU_INLINE_RET(255)
    uint32 GetAppID() override EMU_INLINE_RET(20060408)
    void SetOverlayNotificationPosition(ENotificationPosition eNotificationPosition) override EMU_INLINE_VOID()
    bool IsAPICallCompleted(SteamAPICall_t hSteamAPICall, bool *pbFailed) override EMU_INLINE_RET(false)
    ESteamAPICallFailure GetAPICallFailureReason(SteamAPICall_t hSteamAPICall) override EMU_INLINE_RET(k_ESteamAPICallFailureNone)
    bool GetAPICallResult(SteamAPICall_t hSteamAPICall, void *pCallback, int cubCallback, int iCallbackExpected, bool *pbFailed) override EMU_INLINE_RET(false)
    // 003
    void RunFrame() override EMU_INLINE_VOID()
    uint32 GetIPCCallCount() override EMU_INLINE_RET(0)
    void SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction) override EMU_INLINE_VOID()
    bool IsOverlayEnabled() override EMU_INLINE_RET(false)
    // 005
    bool BOverlayNeedsPresent() override EMU_INLINE_RET(false)
    SteamAPICall_t CheckFileSignature(const char *szFileName) override EMU_INLINE_RET(0)
    bool ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char *pchDescription, uint32 unCharMax) override EMU_INLINE_RET(false)
    uint32 GetEnteredGamepadTextLength() override EMU_INLINE_RET(0)
    bool GetEnteredGamepadTextInput(char *pchText, uint32 cchText) override EMU_INLINE_RET(false)
    // 006
    const char *GetSteamUILanguage() override EMU_INLINE_RET("schinese")
    bool IsSteamRunningInVR() override EMU_INLINE_RET(false)
    // 007
    bool ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char *pchDescription, uint32 unCharMax, const char *pchExistingText) override EMU_INLINE_RET(false)
    void SetOverlayNotificationInset(int nHorizontalInset, int nVerticalInset) override EMU_INLINE_VOID()
    // 008
    bool IsSteamInBigPictureMode() override EMU_INLINE_RET(false)
    void StartVRDashboard() override EMU_INLINE_VOID()
    // 009
    bool IsVRHeadsetStreamingEnabled() override EMU_INLINE_RET(false)
    void SetVRHeadsetStreamingEnabled(bool bEnabled) override EMU_INLINE_VOID()
    bool IsSteamChinaLauncher() override EMU_INLINE_RET(false)
    bool InitFilterText() override EMU_INLINE_RET(false)
    int FilterText(char *pchOutFilteredText, uint32 nByteSizeOutFilteredText, const char *pchInputMessage, bool bLegalOnly) override EMU_INLINE_RET(0)
    ESteamIPv6ConnectivityState GetIPv6ConnectivityState(ESteamIPv6ConnectivityProtocol eProtocol) override EMU_INLINE_RET(k_ESteamIPv6ConnectivityState_Unknown)
    // 010
    bool InitFilterText(uint32 unFilterOptions) override EMU_INLINE_RET(false)
    int FilterText(ETextFilteringContext eContext, CSteamID sourceSteamID, const char *pchInputMessage, char *pchOutFilteredText, uint32 nByteSizeOutFilteredText) override EMU_INLINE_RET(0)
    bool IsSteamRunningOnSteamDeck() override EMU_INLINE_RET(false)
    bool ShowFloatingGamepadTextInput(EFloatingGamepadTextInputMode eKeyboardMode, int nTextFieldXPosition, int nTextFieldYPosition, int nTextFieldWidth, int nTextFieldHeight) override EMU_INLINE_RET(false)
    void SetGameLauncherMode(bool bLauncherMode) override EMU_INLINE_VOID()
    bool DismissFloatingGamepadTextInput() override EMU_INLINE_RET(true)
    bool DismissGamepadTextInput() override EMU_INLINE_RET(true)
    // V011
    ESteamHardwareType IsRunningOnSteamHardware() override EMU_INLINE_RET(k_ESteamHardwareTypeNone)
    ESteamHardwareDefaultConfig GetSteamHardwareDefaultConfig() override EMU_INLINE_RET(k_ESteamHardwareDefaultConfigNone)
    bool IsRunningUnderProton() override EMU_INLINE_RET(false)
};

#endif // STEAM_UTILS_H