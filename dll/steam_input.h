#ifndef STEAM_INPUT_H
#define STEAM_INPUT_H

#include "includes.h"

class Steam_Input :
public ISteamInput001,
public ISteamInput002,
public ISteamInput005,
public ISteamInput006,
public ISteamInput
{
public:
    Steam_Input() = default;
    virtual ~Steam_Input() = default;
    // 001
    bool Init() override EMU_INLINE_RET(true)
    bool Shutdown() override EMU_INLINE_RET(true)
    void RunFrame() override EMU_INLINE_VOID()
    int GetConnectedControllers(InputHandle_t *) override EMU_INLINE_RET(0)
    InputActionSetHandle_t GetActionSetHandle(const char *) override EMU_INLINE_RET(0)
    void ActivateActionSet(InputHandle_t, InputActionSetHandle_t) override EMU_INLINE_VOID()
    InputActionSetHandle_t GetCurrentActionSet(InputHandle_t) override EMU_INLINE_RET(0)
    void ActivateActionSetLayer(InputHandle_t, InputActionSetHandle_t) override EMU_INLINE_VOID()
    void DeactivateActionSetLayer(InputHandle_t, InputActionSetHandle_t) override EMU_INLINE_VOID()
    void DeactivateAllActionSetLayers(InputHandle_t) override EMU_INLINE_VOID()
    int GetActiveActionSetLayers(InputHandle_t, InputActionSetHandle_t *) override EMU_INLINE_RET(0)
    InputDigitalActionHandle_t GetDigitalActionHandle(const char *) override EMU_INLINE_RET(0)
    InputDigitalActionData_t GetDigitalActionData(InputHandle_t, InputDigitalActionHandle_t) override EMU_INLINE_RET(InputDigitalActionData_t{})
    int GetDigitalActionOrigins(InputHandle_t, InputActionSetHandle_t, InputDigitalActionHandle_t, EInputActionOrigin *) override EMU_INLINE_RET(0)
    InputAnalogActionHandle_t GetAnalogActionHandle(const char *) override EMU_INLINE_RET(0)
    InputAnalogActionData_t GetAnalogActionData(InputHandle_t, InputAnalogActionHandle_t) override EMU_INLINE_RET(InputAnalogActionData_t{})
    int GetAnalogActionOrigins(InputHandle_t, InputActionSetHandle_t, InputAnalogActionHandle_t, EInputActionOrigin *) override EMU_INLINE_RET(0)
    const char *GetGlyphForActionOrigin(EInputActionOrigin) override EMU_INLINE_RET("")
    const char *GetStringForActionOrigin(EInputActionOrigin) override EMU_INLINE_RET("")
    void StopAnalogActionMomentum(InputHandle_t, InputAnalogActionHandle_t) override EMU_INLINE_VOID()
    InputMotionData_t GetMotionData(InputHandle_t) override EMU_INLINE_RET(InputMotionData_t{})
    void TriggerVibration(InputHandle_t, unsigned short, unsigned short) override EMU_INLINE_VOID()
    void SetLEDColor(InputHandle_t, uint8, uint8, uint8, unsigned int) override EMU_INLINE_VOID()
    void TriggerHapticPulse(InputHandle_t, ESteamControllerPad, unsigned short) override EMU_INLINE_VOID()
    void TriggerRepeatedHapticPulse(InputHandle_t, ESteamControllerPad, unsigned short, unsigned short, unsigned short, unsigned int) override EMU_INLINE_VOID()
    bool ShowBindingPanel(InputHandle_t) override EMU_INLINE_RET(false)
    ESteamInputType GetInputTypeForHandle(InputHandle_t) override EMU_INLINE_RET(k_ESteamInputType_Unknown)
    InputHandle_t GetControllerForGamepadIndex(int) override EMU_INLINE_RET(0)
    int GetGamepadIndexForController(InputHandle_t) override EMU_INLINE_RET(-1)
    const char *GetStringForXboxOrigin(EXboxOrigin) override EMU_INLINE_RET("")
    const char *GetGlyphForXboxOrigin(EXboxOrigin) override EMU_INLINE_RET("")
    EInputActionOrigin GetActionOriginFromXboxOrigin(InputHandle_t, EXboxOrigin) override EMU_INLINE_RET(k_EInputActionOrigin_None)
    EInputActionOrigin TranslateActionOrigin(ESteamInputType, EInputActionOrigin) override EMU_INLINE_RET(k_EInputActionOrigin_None)
    bool GetDeviceBindingRevision(InputHandle_t, int *pMajor, int *pMinor) override EMU_INLINE_RET(false)
    uint32 GetRemotePlaySessionID(InputHandle_t) override EMU_INLINE_RET(0)
    // 005
    bool Init(bool) override EMU_INLINE_RET(true)
    bool SetInputActionManifestFilePath(const char *) override EMU_INLINE_RET(true)
    void RunFrame(bool) override EMU_INLINE_VOID()
    bool BWaitForData(bool, uint32) override EMU_INLINE_RET(false)
    bool BNewDataAvailable() override EMU_INLINE_RET(false)
    void EnableDeviceCallbacks() override EMU_INLINE_VOID()
    void EnableActionEventCallbacks(SteamInputActionEventCallbackPointer) override EMU_INLINE_VOID()
    const char *GetStringForDigitalActionName(InputDigitalActionHandle_t) override EMU_INLINE_RET("")
    const char *GetStringForAnalogActionName(InputAnalogActionHandle_t) override EMU_INLINE_RET("")
    const char *GetGlyphPNGForActionOrigin(EInputActionOrigin, ESteamInputGlyphSize, uint32) override EMU_INLINE_RET("")
    const char *GetGlyphSVGForActionOrigin(EInputActionOrigin, uint32) override EMU_INLINE_RET("")
    const char *GetGlyphForActionOrigin_Legacy(EInputActionOrigin) override EMU_INLINE_RET("")
    void TriggerVibrationExtended(InputHandle_t, unsigned short, unsigned short, unsigned short, unsigned short) override EMU_INLINE_VOID()
    void TriggerSimpleHapticEvent(InputHandle_t, EControllerHapticLocation, uint8, char, uint8, char) override EMU_INLINE_VOID()
    void Legacy_TriggerHapticPulse(InputHandle_t, ESteamControllerPad, unsigned short) override EMU_INLINE_VOID()
    void Legacy_TriggerRepeatedHapticPulse(InputHandle_t, ESteamControllerPad, unsigned short, unsigned short, unsigned short, unsigned int) override EMU_INLINE_VOID()
    uint16 GetSessionInputConfigurationSettings() override EMU_INLINE_RET(0)
    // 006
    void SetDualSenseTriggerEffect(InputHandle_t, const ScePadTriggerEffectParam *) override EMU_INLINE_VOID()
};

#endif // STEAM_INPUT_H