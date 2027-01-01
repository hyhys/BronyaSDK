#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ve/VersionInfo.h"

#define INCONTROL_INPUTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9A2730)
#define INCONTROL_INPUTMANAGER_ADD_ONSETUP_OFFSET UNITYSDK_OFFSET(0x1D99E560)
#define INCONTROL_INPUTMANAGER_REMOVE_ONSETUP_OFFSET UNITYSDK_OFFSET(0x1D99E600)
#define INCONTROL_INPUTMANAGER_ADD_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1D99E6A0)
#define INCONTROL_INPUTMANAGER_REMOVE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1D99E740)
#define INCONTROL_INPUTMANAGER_ADD_ONRESET_OFFSET UNITYSDK_OFFSET(0x1D99E7E0)
#define INCONTROL_INPUTMANAGER_REMOVE_ONRESET_OFFSET UNITYSDK_OFFSET(0x1D99E880)
#define INCONTROL_INPUTMANAGER_ADD_ONDEVICEATTACHED_OFFSET UNITYSDK_OFFSET(0x1D99E920)
#define INCONTROL_INPUTMANAGER_REMOVE_ONDEVICEATTACHED_OFFSET UNITYSDK_OFFSET(0x1D99E9C0)
#define INCONTROL_INPUTMANAGER_ADD_ONDEVICEDETACHED_OFFSET UNITYSDK_OFFSET(0x1D99EA60)
#define INCONTROL_INPUTMANAGER_REMOVE_ONDEVICEDETACHED_OFFSET UNITYSDK_OFFSET(0x1D99EB00)
#define INCONTROL_INPUTMANAGER_ADD_ONACTIVEDEVICECHANGED_OFFSET UNITYSDK_OFFSET(0x1D99EBA0)
#define INCONTROL_INPUTMANAGER_REMOVE_ONACTIVEDEVICECHANGED_OFFSET UNITYSDK_OFFSET(0x1D99EC40)
#define INCONTROL_INPUTMANAGER_ADD_ONUPDATEDEVICES_OFFSET UNITYSDK_OFFSET(0x1D99ECE0)
#define INCONTROL_INPUTMANAGER_REMOVE_ONUPDATEDEVICES_OFFSET UNITYSDK_OFFSET(0x1D99ED80)
#define INCONTROL_INPUTMANAGER_ADD_ONCOMMITDEVICES_OFFSET UNITYSDK_OFFSET(0x1D99EE20)
#define INCONTROL_INPUTMANAGER_REMOVE_ONCOMMITDEVICES_OFFSET UNITYSDK_OFFSET(0x1D99EEC0)
#define INCONTROL_INPUTMANAGER_GET_COMMANDWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99EF60)
#define INCONTROL_INPUTMANAGER_SET_COMMANDWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99EFA0)
#define INCONTROL_INPUTMANAGER_GET_INVERTYAXIS_OFFSET UNITYSDK_OFFSET(0x1D99EFD0)
#define INCONTROL_INPUTMANAGER_SET_INVERTYAXIS_OFFSET UNITYSDK_OFFSET(0x1D99F010)
#define INCONTROL_INPUTMANAGER_GET_ISSETUP_OFFSET UNITYSDK_OFFSET(0x1D99F040)
#define INCONTROL_INPUTMANAGER_SET_ISSETUP_OFFSET UNITYSDK_OFFSET(0x1D99F080)
#define INCONTROL_INPUTMANAGER_GET_MOUSEPROVIDER_OFFSET UNITYSDK_OFFSET(0x1D99F0B0)
#define INCONTROL_INPUTMANAGER_SET_MOUSEPROVIDER_OFFSET UNITYSDK_OFFSET(0x1D99F0E0)
#define INCONTROL_INPUTMANAGER_GET_KEYBOARDPROVIDER_OFFSET UNITYSDK_OFFSET(0x1D99F120)
#define INCONTROL_INPUTMANAGER_SET_KEYBOARDPROVIDER_OFFSET UNITYSDK_OFFSET(0x1D99F150)
#define INCONTROL_INPUTMANAGER_GET_APPLICATIONISFOREGROUNDWINDOW_OFFSET UNITYSDK_OFFSET(0x1D99F190)
#define INCONTROL_INPUTMANAGER_SET_APPLICATIONISFOREGROUNDWINDOW_OFFSET UNITYSDK_OFFSET(0x1D99F1D0)
#define INCONTROL_INPUTMANAGER_GET_PLATFORM_OFFSET UNITYSDK_OFFSET(0x1D99F200)
#define INCONTROL_INPUTMANAGER_SET_PLATFORM_OFFSET UNITYSDK_OFFSET(0x1D99F230)
#define INCONTROL_INPUTMANAGER_GET_MENUWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D99F270)
#define INCONTROL_INPUTMANAGER_SETUPINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D991120)
#define INCONTROL_INPUTMANAGER_RESETINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D991B20)
#define INCONTROL_INPUTMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D99F750)
#define INCONTROL_INPUTMANAGER_UPDATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D991E80)
#define INCONTROL_INPUTMANAGER_RELOAD_OFFSET UNITYSDK_OFFSET(0x1D9A02E0)
#define INCONTROL_INPUTMANAGER_ASSERTISSETUP_OFFSET UNITYSDK_OFFSET(0x1D99F780)
#define INCONTROL_INPUTMANAGER_SETZEROTICKONALLCONTROLS_OFFSET UNITYSDK_OFFSET(0x1D9A0320)
#define INCONTROL_INPUTMANAGER_CLEARINPUTSTATE_OFFSET UNITYSDK_OFFSET(0x1D9A0600)
#define INCONTROL_INPUTMANAGER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x1D992570)
#define INCONTROL_INPUTMANAGER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x1D992650)
#define INCONTROL_INPUTMANAGER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x1D9926C0)
#define INCONTROL_INPUTMANAGER_ONLEVELWASLOADED_OFFSET UNITYSDK_OFFSET(0x1D992760)
#define INCONTROL_INPUTMANAGER_ADDDEVICEMANAGER_OFFSET UNITYSDK_OFFSET(0x1D9A0840)
#define INCONTROL_INPUTMANAGER_UPDATECURRENTTIME_OFFSET UNITYSDK_OFFSET(0x1D99F7F0)
#define INCONTROL_INPUTMANAGER_UPDATEDEVICEMANAGERS_OFFSET UNITYSDK_OFFSET(0x1D99F8A0)
#define INCONTROL_INPUTMANAGER_DESTROYDEVICEMANAGERS_OFFSET UNITYSDK_OFFSET(0x1D99F2C0)
#define INCONTROL_INPUTMANAGER_DESTROYDEVICES_OFFSET UNITYSDK_OFFSET(0x1D99F510)
#define INCONTROL_INPUTMANAGER_UPDATEDEVICES_OFFSET UNITYSDK_OFFSET(0x1D99FA50)
#define INCONTROL_INPUTMANAGER_COMMITDEVICES_OFFSET UNITYSDK_OFFSET(0x1D99FCB0)
#define INCONTROL_INPUTMANAGER_UPDATEACTIVEDEVICE_OFFSET UNITYSDK_OFFSET(0x1D99FEC0)
#define INCONTROL_INPUTMANAGER_ATTACHDEVICE_OFFSET UNITYSDK_OFFSET(0x1D9A0C80)
#define INCONTROL_INPUTMANAGER_DETACHDEVICE_OFFSET UNITYSDK_OFFSET(0x1D9A10E0)
#define INCONTROL_INPUTMANAGER_HIDEDEVICESWITHPROFILE_OFFSET UNITYSDK_OFFSET(0x1D9A1450)
#define INCONTROL_INPUTMANAGER_ATTACHPLAYERACTIONSET_OFFSET UNITYSDK_OFFSET(0x1D9A1590)
#define INCONTROL_INPUTMANAGER_DETACHPLAYERACTIONSET_OFFSET UNITYSDK_OFFSET(0x1D9A16B0)
#define INCONTROL_INPUTMANAGER_UPDATEPLAYERACTIONSETS_OFFSET UNITYSDK_OFFSET(0x1D9A01C0)
#define INCONTROL_INPUTMANAGER_GET_ANYKEYISPRESSED_OFFSET UNITYSDK_OFFSET(0x1D9A1710)
#define INCONTROL_INPUTMANAGER_GET_ACTIVEDEVICE_OFFSET UNITYSDK_OFFSET(0x1D9903E0)
#define INCONTROL_INPUTMANAGER_SET_ACTIVEDEVICE_OFFSET UNITYSDK_OFFSET(0x1D9A0C20)
#define INCONTROL_INPUTMANAGER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1D9A2060)
#define INCONTROL_INPUTMANAGER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1D9A20A0)
#define INCONTROL_INPUTMANAGER_GET_SUSPENDINBACKGROUND_OFFSET UNITYSDK_OFFSET(0x1D9A2140)
#define INCONTROL_INPUTMANAGER_SET_SUSPENDINBACKGROUND_OFFSET UNITYSDK_OFFSET(0x1D9A2180)
#define INCONTROL_INPUTMANAGER_GET_ENABLENATIVEINPUT_OFFSET UNITYSDK_OFFSET(0x1D9A21B0)
#define INCONTROL_INPUTMANAGER_SET_ENABLENATIVEINPUT_OFFSET UNITYSDK_OFFSET(0x1D9A21F0)
#define INCONTROL_INPUTMANAGER_GET_ENABLEXINPUT_OFFSET UNITYSDK_OFFSET(0x1D9A2220)
#define INCONTROL_INPUTMANAGER_SET_ENABLEXINPUT_OFFSET UNITYSDK_OFFSET(0x1D9A2260)
#define INCONTROL_INPUTMANAGER_GET_XINPUTUPDATERATE_OFFSET UNITYSDK_OFFSET(0x1D9A2290)
#define INCONTROL_INPUTMANAGER_SET_XINPUTUPDATERATE_OFFSET UNITYSDK_OFFSET(0x1D9A22C0)
#define INCONTROL_INPUTMANAGER_GET_XINPUTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1D9A22F0)
#define INCONTROL_INPUTMANAGER_SET_XINPUTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1D9A2320)
#define INCONTROL_INPUTMANAGER_GET_NATIVEINPUTENABLEXINPUT_OFFSET UNITYSDK_OFFSET(0x1D9A2350)
#define INCONTROL_INPUTMANAGER_SET_NATIVEINPUTENABLEXINPUT_OFFSET UNITYSDK_OFFSET(0x1D9A2390)
#define INCONTROL_INPUTMANAGER_GET_NATIVEINPUTENABLEMFI_OFFSET UNITYSDK_OFFSET(0x1D9A23C0)
#define INCONTROL_INPUTMANAGER_SET_NATIVEINPUTENABLEMFI_OFFSET UNITYSDK_OFFSET(0x1D9A2400)
#define INCONTROL_INPUTMANAGER_GET_NATIVEINPUTPREVENTSLEEP_OFFSET UNITYSDK_OFFSET(0x1D9A2430)
#define INCONTROL_INPUTMANAGER_SET_NATIVEINPUTPREVENTSLEEP_OFFSET UNITYSDK_OFFSET(0x1D9A2470)
#define INCONTROL_INPUTMANAGER_GET_NATIVEINPUTUPDATERATE_OFFSET UNITYSDK_OFFSET(0x1D9A24A0)
#define INCONTROL_INPUTMANAGER_SET_NATIVEINPUTUPDATERATE_OFFSET UNITYSDK_OFFSET(0x1D9A24D0)
#define INCONTROL_INPUTMANAGER_GET_ENABLEICADE_OFFSET UNITYSDK_OFFSET(0x1D9A2500)
#define INCONTROL_INPUTMANAGER_SET_ENABLEICADE_OFFSET UNITYSDK_OFFSET(0x1D9A2540)
#define INCONTROL_INPUTMANAGER_GET_UNITYVERSION_OFFSET UNITYSDK_OFFSET(0x1D9A2570)
#define INCONTROL_INPUTMANAGER_GET_CURRENTTICK_OFFSET UNITYSDK_OFFSET(0x1D9A26B0)
#define INCONTROL_INPUTMANAGER_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x1D9A26F0)

namespace InControl {
namespace offsets {
struct InputManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42488u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_MouseProvider_k_u_BackingField = 0x3A530u;
    static constexpr ::std::uint32_t kStatic_OnDeviceDetached = 0x3A538u;
    static constexpr ::std::uint32_t kStatic_devices = 0x3A540u;
    static constexpr ::std::uint32_t kStatic_playerActionSets = 0x3A548u;
    static constexpr ::std::uint32_t kStatic_OnUpdate = 0x3A550u;
    static constexpr ::std::uint32_t kStatic_deviceManagerTable = 0x3A558u;
    static constexpr ::std::uint32_t kStatic_OnSetup = 0x3A560u;
    static constexpr ::std::uint32_t kStatic_activeDevice = 0x3A568u;
    static constexpr ::std::uint32_t kStatic_m_Platform_k_u_BackingField = 0x3A570u;
    static constexpr ::std::uint32_t kStatic_ActiveDevices = 0x3A578u;
    static constexpr ::std::uint32_t kStatic_Devices = 0x3A580u;
    static constexpr ::std::uint32_t kStatic_OnCommitDevices = 0x3A588u;
    static constexpr ::std::uint32_t kStatic_OnDeviceAttached = 0x3A590u;
    static constexpr ::std::uint32_t kStatic_OnUpdateDevices = 0x3A598u;
    static constexpr ::std::uint32_t kStatic_m_KeyboardProvider_k_u_BackingField = 0x3A5A0u;
    static constexpr ::std::uint32_t kStatic_deviceManagers = 0x3A5A8u;
    static constexpr ::std::uint32_t kStatic_OnActiveDeviceChanged = 0x3A5B0u;
    static constexpr ::std::uint32_t kStatic_OnReset = 0x3A5B8u;
    static constexpr ::std::uint32_t kStatic_activeDevices = 0x3A5C0u;
    static constexpr ::std::uint32_t kStatic_m_ApplicationisForegroundWindow_k_u_BackingField = 0xDC60u;
    static constexpr ::std::uint32_t kStatic_applicationIsFocused = 0xDC61u;
    static constexpr ::std::uint32_t kStatic_lastUpdateTime = 0xDC64u;
    static constexpr ::std::uint32_t kStatic_currentTime = 0xDC68u;
    static constexpr ::std::uint32_t kStatic_m_CommandWasPressed_k_u_BackingField = 0xDC6Cu;
    static constexpr ::std::uint32_t kStatic_m_IsSetup_k_u_BackingField = 0xDC6Du;
    static constexpr ::std::uint32_t kStatic_m_NativeInputPreventSleep_k_u_BackingField = 0xDC6Eu;
    static constexpr ::std::uint32_t kStatic_enabled = 0xDC6Fu;
    static constexpr ::std::uint32_t kStatic_m_NativeInputEnableXInput_k_u_BackingField = 0xDC70u;
    static constexpr ::std::uint32_t kStatic_m_NativeInputEnableMFi_k_u_BackingField = 0xDC71u;
    static constexpr ::std::uint32_t kStatic_m_SuspendInBackground_k_u_BackingField = 0xDC72u;
    static constexpr ::std::uint32_t kStatic_m_NativeInputUpdateRate_k_u_BackingField = 0xDC74u;
    static constexpr ::std::uint32_t kStatic_currentTick = 0xDC78u;
    static constexpr ::std::uint32_t kStatic_initialTime = 0xDC80u;
    static constexpr ::std::uint32_t kStatic_Version = 0xDC84u;
    static constexpr ::std::uint32_t kStatic_m_EnableXInput_k_u_BackingField = 0xDC94u;
    static constexpr ::std::uint32_t kStatic_m_EnableICade_k_u_BackingField = 0xDC95u;
    static constexpr ::std::uint32_t kStatic_m_EnableNativeInput_k_u_BackingField = 0xDC96u;
    static constexpr ::std::uint32_t kStatic_m_InvertYAxis_k_u_BackingField = 0xDC97u;
    static constexpr ::std::uint32_t kStatic_m_XInputUpdateRate_k_u_BackingField = 0xDC98u;
    static constexpr ::std::uint32_t kStatic_m_XInputBufferSize_k_u_BackingField = 0xDC9Cu;
    static constexpr ::std::uint32_t kStatic_unityVersion = 0xDCA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9A2730u;
    static constexpr ::std::uintptr_t kRva_add_OnSetup = 0x1D99E560u;
    static constexpr ::std::uintptr_t kRva_remove_OnSetup = 0x1D99E600u;
    static constexpr ::std::uintptr_t kRva_add_OnUpdate = 0x1D99E6A0u;
    static constexpr ::std::uintptr_t kRva_remove_OnUpdate = 0x1D99E740u;
    static constexpr ::std::uintptr_t kRva_add_OnReset = 0x1D99E7E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnReset = 0x1D99E880u;
    static constexpr ::std::uintptr_t kRva_add_OnDeviceAttached = 0x1D99E920u;
    static constexpr ::std::uintptr_t kRva_remove_OnDeviceAttached = 0x1D99E9C0u;
    static constexpr ::std::uintptr_t kRva_add_OnDeviceDetached = 0x1D99EA60u;
    static constexpr ::std::uintptr_t kRva_remove_OnDeviceDetached = 0x1D99EB00u;
    static constexpr ::std::uintptr_t kRva_add_OnActiveDeviceChanged = 0x1D99EBA0u;
    static constexpr ::std::uintptr_t kRva_remove_OnActiveDeviceChanged = 0x1D99EC40u;
    static constexpr ::std::uintptr_t kRva_add_OnUpdateDevices = 0x1D99ECE0u;
    static constexpr ::std::uintptr_t kRva_remove_OnUpdateDevices = 0x1D99ED80u;
    static constexpr ::std::uintptr_t kRva_add_OnCommitDevices = 0x1D99EE20u;
    static constexpr ::std::uintptr_t kRva_remove_OnCommitDevices = 0x1D99EEC0u;
    static constexpr ::std::uintptr_t kRva_get_CommandWasPressed = 0x1D99EF60u;
    static constexpr ::std::uintptr_t kRva_set_CommandWasPressed = 0x1D99EFA0u;
    static constexpr ::std::uintptr_t kRva_get_InvertYAxis = 0x1D99EFD0u;
    static constexpr ::std::uintptr_t kRva_set_InvertYAxis = 0x1D99F010u;
    static constexpr ::std::uintptr_t kRva_get_IsSetup = 0x1D99F040u;
    static constexpr ::std::uintptr_t kRva_set_IsSetup = 0x1D99F080u;
    static constexpr ::std::uintptr_t kRva_get_MouseProvider = 0x1D99F0B0u;
    static constexpr ::std::uintptr_t kRva_set_MouseProvider = 0x1D99F0E0u;
    static constexpr ::std::uintptr_t kRva_get_KeyboardProvider = 0x1D99F120u;
    static constexpr ::std::uintptr_t kRva_set_KeyboardProvider = 0x1D99F150u;
    static constexpr ::std::uintptr_t kRva_get_ApplicationisForegroundWindow = 0x1D99F190u;
    static constexpr ::std::uintptr_t kRva_set_ApplicationisForegroundWindow = 0x1D99F1D0u;
    static constexpr ::std::uintptr_t kRva_get_Platform = 0x1D99F200u;
    static constexpr ::std::uintptr_t kRva_set_Platform = 0x1D99F230u;
    static constexpr ::std::uintptr_t kRva_get_MenuWasPressed = 0x1D99F270u;
    static constexpr ::std::uintptr_t kRva_SetupInternal = 0x1D991120u;
    static constexpr ::std::uintptr_t kRva_ResetInternal = 0x1D991B20u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1D99F750u;
    static constexpr ::std::uintptr_t kRva_UpdateInternal = 0x1D991E80u;
    static constexpr ::std::uintptr_t kRva_Reload = 0x1D9A02E0u;
    static constexpr ::std::uintptr_t kRva_AssertIsSetup = 0x1D99F780u;
    static constexpr ::std::uintptr_t kRva_SetZeroTickOnAllControls = 0x1D9A0320u;
    static constexpr ::std::uintptr_t kRva_ClearInputState = 0x1D9A0600u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x1D992570u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0x1D992650u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0x1D9926C0u;
    static constexpr ::std::uintptr_t kRva_OnLevelWasLoaded = 0x1D992760u;
    static constexpr ::std::uintptr_t kRva_AddDeviceManager = 0x1D9A0840u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentTime = 0x1D99F7F0u;
    static constexpr ::std::uintptr_t kRva_UpdateDeviceManagers = 0x1D99F8A0u;
    static constexpr ::std::uintptr_t kRva_DestroyDeviceManagers = 0x1D99F2C0u;
    static constexpr ::std::uintptr_t kRva_DestroyDevices = 0x1D99F510u;
    static constexpr ::std::uintptr_t kRva_UpdateDevices = 0x1D99FA50u;
    static constexpr ::std::uintptr_t kRva_CommitDevices = 0x1D99FCB0u;
    static constexpr ::std::uintptr_t kRva_UpdateActiveDevice = 0x1D99FEC0u;
    static constexpr ::std::uintptr_t kRva_AttachDevice = 0x1D9A0C80u;
    static constexpr ::std::uintptr_t kRva_DetachDevice = 0x1D9A10E0u;
    static constexpr ::std::uintptr_t kRva_HideDevicesWithProfile = 0x1D9A1450u;
    static constexpr ::std::uintptr_t kRva_AttachPlayerActionSet = 0x1D9A1590u;
    static constexpr ::std::uintptr_t kRva_DetachPlayerActionSet = 0x1D9A16B0u;
    static constexpr ::std::uintptr_t kRva_UpdatePlayerActionSets = 0x1D9A01C0u;
    static constexpr ::std::uintptr_t kRva_get_AnyKeyIsPressed = 0x1D9A1710u;
    static constexpr ::std::uintptr_t kRva_get_ActiveDevice = 0x1D9903E0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveDevice = 0x1D9A0C20u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0x1D9A2060u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0x1D9A20A0u;
    static constexpr ::std::uintptr_t kRva_get_SuspendInBackground = 0x1D9A2140u;
    static constexpr ::std::uintptr_t kRva_set_SuspendInBackground = 0x1D9A2180u;
    static constexpr ::std::uintptr_t kRva_get_EnableNativeInput = 0x1D9A21B0u;
    static constexpr ::std::uintptr_t kRva_set_EnableNativeInput = 0x1D9A21F0u;
    static constexpr ::std::uintptr_t kRva_get_EnableXInput = 0x1D9A2220u;
    static constexpr ::std::uintptr_t kRva_set_EnableXInput = 0x1D9A2260u;
    static constexpr ::std::uintptr_t kRva_get_XInputUpdateRate = 0x1D9A2290u;
    static constexpr ::std::uintptr_t kRva_set_XInputUpdateRate = 0x1D9A22C0u;
    static constexpr ::std::uintptr_t kRva_get_XInputBufferSize = 0x1D9A22F0u;
    static constexpr ::std::uintptr_t kRva_set_XInputBufferSize = 0x1D9A2320u;
    static constexpr ::std::uintptr_t kRva_get_NativeInputEnableXInput = 0x1D9A2350u;
    static constexpr ::std::uintptr_t kRva_set_NativeInputEnableXInput = 0x1D9A2390u;
    static constexpr ::std::uintptr_t kRva_get_NativeInputEnableMFi = 0x1D9A23C0u;
    static constexpr ::std::uintptr_t kRva_set_NativeInputEnableMFi = 0x1D9A2400u;
    static constexpr ::std::uintptr_t kRva_get_NativeInputPreventSleep = 0x1D9A2430u;
    static constexpr ::std::uintptr_t kRva_set_NativeInputPreventSleep = 0x1D9A2470u;
    static constexpr ::std::uintptr_t kRva_get_NativeInputUpdateRate = 0x1D9A24A0u;
    static constexpr ::std::uintptr_t kRva_set_NativeInputUpdateRate = 0x1D9A24D0u;
    static constexpr ::std::uintptr_t kRva_get_EnableICade = 0x1D9A2500u;
    static constexpr ::std::uintptr_t kRva_set_EnableICade = 0x1D9A2540u;
    static constexpr ::std::uintptr_t kRva_get_UnityVersion = 0x1D9A2570u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTick = 0x1D9A26B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0x1D9A26F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputManager_TypeDefinitionIndex = 42488u;
#pragma pack(push, 1)
class InputManager : public ::Il2CppObject {
public:
    using u_u_c = ::InControl::InputManager__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::InControl::IMouseProvider** StaticGet_m_MouseProvider_k_u_BackingField() noexcept {
        return reinterpret_cast<::InControl::IMouseProvider**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A530u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnDeviceDetached() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A538u));
    }
    [[nodiscard]] static ::Il2CppList<::InControl::InputDevice*>** StaticGet_devices() noexcept {
        return reinterpret_cast<::Il2CppList<::InControl::InputDevice*>**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A540u));
    }
    [[nodiscard]] static ::Il2CppList<::InControl::PlayerActionSet*>** StaticGet_playerActionSets() noexcept {
        return reinterpret_cast<::Il2CppList<::InControl::PlayerActionSet*>**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A548u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnUpdate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A550u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::InControl::InputDeviceManager*>** StaticGet_deviceManagerTable() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::InControl::InputDeviceManager*>**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A558u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_OnSetup() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A560u));
    }
    [[nodiscard]] static ::InControl::InputDevice** StaticGet_activeDevice() noexcept {
        return reinterpret_cast<::InControl::InputDevice**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A568u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_Platform_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A570u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ActiveDevices() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A578u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Devices() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A580u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnCommitDevices() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A588u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnDeviceAttached() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A590u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnUpdateDevices() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A598u));
    }
    [[nodiscard]] static ::InControl::IKeyboardProvider** StaticGet_m_KeyboardProvider_k_u_BackingField() noexcept {
        return reinterpret_cast<::InControl::IKeyboardProvider**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A5A0u));
    }
    [[nodiscard]] static ::Il2CppList<::InControl::InputDeviceManager*>** StaticGet_deviceManagers() noexcept {
        return reinterpret_cast<::Il2CppList<::InControl::InputDeviceManager*>**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A5A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnActiveDeviceChanged() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A5B0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_OnReset() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A5B8u));
    }
    [[nodiscard]] static ::Il2CppList<::InControl::InputDevice*>** StaticGet_activeDevices() noexcept {
        return reinterpret_cast<::Il2CppList<::InControl::InputDevice*>**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0x3A5C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_ApplicationisForegroundWindow_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC60u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_applicationIsFocused() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC61u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_lastUpdateTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC64u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_currentTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC68u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_CommandWasPressed_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC6Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsSetup_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC6Du));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_NativeInputPreventSleep_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC6Eu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_enabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC6Fu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_NativeInputEnableXInput_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC70u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_NativeInputEnableMFi_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC71u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_SuspendInBackground_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC72u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_NativeInputUpdateRate_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC74u));
    }
    [[nodiscard]] static ::System::UInt64* StaticGet_currentTick() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC78u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_initialTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC80u));
    }
    [[nodiscard]] static ::InControl::VersionInfo* StaticGet_Version() noexcept {
        return reinterpret_cast<::InControl::VersionInfo*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC84u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_EnableXInput_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC94u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_EnableICade_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC95u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_EnableNativeInput_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC96u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_InvertYAxis_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC97u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_XInputUpdateRate_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC98u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_XInputBufferSize_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDC9Cu));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_unityVersion() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager_TypeDefinitionIndex, 0xDCA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9A2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_OnSetup = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnSetup { static constexpr ::std::uintptr_t rva = 0x1D99E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSetup"; using Fn = Fn_add_OnSetup; };
    static ::System::Void add_OnSetup(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ADD_ONSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ADD_ONSETUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnSetup = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnSetup { static constexpr ::std::uintptr_t rva = 0x1D99E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSetup"; using Fn = Fn_remove_OnSetup; };
    static ::System::Void remove_OnSetup(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_REMOVE_ONSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_REMOVE_ONSETUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnUpdate = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnUpdate { static constexpr ::std::uintptr_t rva = 0x1D99E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnUpdate"; using Fn = Fn_add_OnUpdate; };
    static ::System::Void add_OnUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ADD_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ADD_ONUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnUpdate = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnUpdate { static constexpr ::std::uintptr_t rva = 0x1D99E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnUpdate"; using Fn = Fn_remove_OnUpdate; };
    static ::System::Void remove_OnUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_REMOVE_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_REMOVE_ONUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnReset = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnReset { static constexpr ::std::uintptr_t rva = 0x1D99E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnReset"; using Fn = Fn_add_OnReset; };
    static ::System::Void add_OnReset(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ADD_ONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ADD_ONRESET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnReset = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnReset { static constexpr ::std::uintptr_t rva = 0x1D99E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnReset"; using Fn = Fn_remove_OnReset; };
    static ::System::Void remove_OnReset(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_REMOVE_ONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_REMOVE_ONRESET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnDeviceAttached = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnDeviceAttached { static constexpr ::std::uintptr_t rva = 0x1D99E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDeviceAttached"; using Fn = Fn_add_OnDeviceAttached; };
    static ::System::Void add_OnDeviceAttached(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ADD_ONDEVICEATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ADD_ONDEVICEATTACHED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnDeviceAttached = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnDeviceAttached { static constexpr ::std::uintptr_t rva = 0x1D99E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDeviceAttached"; using Fn = Fn_remove_OnDeviceAttached; };
    static ::System::Void remove_OnDeviceAttached(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_REMOVE_ONDEVICEATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_REMOVE_ONDEVICEATTACHED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnDeviceDetached = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnDeviceDetached { static constexpr ::std::uintptr_t rva = 0x1D99EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDeviceDetached"; using Fn = Fn_add_OnDeviceDetached; };
    static ::System::Void add_OnDeviceDetached(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ADD_ONDEVICEDETACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ADD_ONDEVICEDETACHED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnDeviceDetached = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnDeviceDetached { static constexpr ::std::uintptr_t rva = 0x1D99EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDeviceDetached"; using Fn = Fn_remove_OnDeviceDetached; };
    static ::System::Void remove_OnDeviceDetached(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_REMOVE_ONDEVICEDETACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_REMOVE_ONDEVICEDETACHED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnActiveDeviceChanged = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnActiveDeviceChanged { static constexpr ::std::uintptr_t rva = 0x1D99EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnActiveDeviceChanged"; using Fn = Fn_add_OnActiveDeviceChanged; };
    static ::System::Void add_OnActiveDeviceChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ADD_ONACTIVEDEVICECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ADD_ONACTIVEDEVICECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnActiveDeviceChanged = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnActiveDeviceChanged { static constexpr ::std::uintptr_t rva = 0x1D99EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnActiveDeviceChanged"; using Fn = Fn_remove_OnActiveDeviceChanged; };
    static ::System::Void remove_OnActiveDeviceChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_REMOVE_ONACTIVEDEVICECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_REMOVE_ONACTIVEDEVICECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnUpdateDevices = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnUpdateDevices { static constexpr ::std::uintptr_t rva = 0x1D99ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnUpdateDevices"; using Fn = Fn_add_OnUpdateDevices; };
    static ::System::Void add_OnUpdateDevices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ADD_ONUPDATEDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ADD_ONUPDATEDEVICES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnUpdateDevices = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnUpdateDevices { static constexpr ::std::uintptr_t rva = 0x1D99ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnUpdateDevices"; using Fn = Fn_remove_OnUpdateDevices; };
    static ::System::Void remove_OnUpdateDevices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_REMOVE_ONUPDATEDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_REMOVE_ONUPDATEDEVICES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnCommitDevices = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnCommitDevices { static constexpr ::std::uintptr_t rva = 0x1D99EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnCommitDevices"; using Fn = Fn_add_OnCommitDevices; };
    static ::System::Void add_OnCommitDevices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ADD_ONCOMMITDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ADD_ONCOMMITDEVICES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnCommitDevices = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnCommitDevices { static constexpr ::std::uintptr_t rva = 0x1D99EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnCommitDevices"; using Fn = Fn_remove_OnCommitDevices; };
    static ::System::Void remove_OnCommitDevices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_REMOVE_ONCOMMITDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_REMOVE_ONCOMMITDEVICES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CommandWasPressed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CommandWasPressed { static constexpr ::std::uintptr_t rva = 0x1D99EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandWasPressed"; using Fn = Fn_get_CommandWasPressed; };
    static ::System::Boolean get_CommandWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_COMMANDWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_COMMANDWASPRESSED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CommandWasPressed = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CommandWasPressed { static constexpr ::std::uintptr_t rva = 0x1D99EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommandWasPressed"; using Fn = Fn_set_CommandWasPressed; };
    static ::System::Void set_CommandWasPressed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_COMMANDWASPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_COMMANDWASPRESSED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_InvertYAxis = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_InvertYAxis { static constexpr ::std::uintptr_t rva = 0x1D99EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvertYAxis"; using Fn = Fn_get_InvertYAxis; };
    static ::System::Boolean get_InvertYAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_INVERTYAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_INVERTYAXIS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_InvertYAxis = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InvertYAxis { static constexpr ::std::uintptr_t rva = 0x1D99F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InvertYAxis"; using Fn = Fn_set_InvertYAxis; };
    static ::System::Void set_InvertYAxis(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_INVERTYAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_INVERTYAXIS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsSetup = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsSetup { static constexpr ::std::uintptr_t rva = 0x1D99F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSetup"; using Fn = Fn_get_IsSetup; };
    static ::System::Boolean get_IsSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_ISSETUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_ISSETUP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsSetup = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSetup { static constexpr ::std::uintptr_t rva = 0x1D99F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSetup"; using Fn = Fn_set_IsSetup; };
    static ::System::Void set_IsSetup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_ISSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_ISSETUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MouseProvider = ::InControl::IMouseProvider* (*)(const ::MethodInfo*);
    struct Hook_get_MouseProvider { static constexpr ::std::uintptr_t rva = 0x1D99F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MouseProvider"; using Fn = Fn_get_MouseProvider; };
    static ::InControl::IMouseProvider* get_MouseProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_MOUSEPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::IMouseProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_MOUSEPROVIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_MouseProvider = ::System::Void (*)(::InControl::IMouseProvider*, const ::MethodInfo*);
    struct Hook_set_MouseProvider { static constexpr ::std::uintptr_t rva = 0x1D99F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MouseProvider"; using Fn = Fn_set_MouseProvider; };
    static ::System::Void set_MouseProvider(::InControl::IMouseProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_MOUSEPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::IMouseProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_MOUSEPROVIDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_KeyboardProvider = ::InControl::IKeyboardProvider* (*)(const ::MethodInfo*);
    struct Hook_get_KeyboardProvider { static constexpr ::std::uintptr_t rva = 0x1D99F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyboardProvider"; using Fn = Fn_get_KeyboardProvider; };
    static ::InControl::IKeyboardProvider* get_KeyboardProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_KEYBOARDPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::IKeyboardProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_KEYBOARDPROVIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_KeyboardProvider = ::System::Void (*)(::InControl::IKeyboardProvider*, const ::MethodInfo*);
    struct Hook_set_KeyboardProvider { static constexpr ::std::uintptr_t rva = 0x1D99F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeyboardProvider"; using Fn = Fn_set_KeyboardProvider; };
    static ::System::Void set_KeyboardProvider(::InControl::IKeyboardProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_KEYBOARDPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::IKeyboardProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_KEYBOARDPROVIDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ApplicationisForegroundWindow = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_ApplicationisForegroundWindow { static constexpr ::std::uintptr_t rva = 0x1D99F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplicationisForegroundWindow"; using Fn = Fn_get_ApplicationisForegroundWindow; };
    static ::System::Boolean get_ApplicationisForegroundWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_APPLICATIONISFOREGROUNDWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_APPLICATIONISFOREGROUNDWINDOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ApplicationisForegroundWindow = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ApplicationisForegroundWindow { static constexpr ::std::uintptr_t rva = 0x1D99F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ApplicationisForegroundWindow"; using Fn = Fn_set_ApplicationisForegroundWindow; };
    static ::System::Void set_ApplicationisForegroundWindow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_APPLICATIONISFOREGROUNDWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_APPLICATIONISFOREGROUNDWINDOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Platform = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Platform { static constexpr ::std::uintptr_t rva = 0x1D99F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Platform"; using Fn = Fn_get_Platform; };
    static ::System::String* get_Platform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_PLATFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_PLATFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Platform = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_Platform { static constexpr ::std::uintptr_t rva = 0x1D99F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Platform"; using Fn = Fn_set_Platform; };
    static ::System::Void set_Platform(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_PLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_PLATFORM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MenuWasPressed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_MenuWasPressed { static constexpr ::std::uintptr_t rva = 0x1D99F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MenuWasPressed"; using Fn = Fn_get_MenuWasPressed; };
    static ::System::Boolean get_MenuWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_MENUWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_MENUWASPRESSED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetupInternal = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SetupInternal { static constexpr ::std::uintptr_t rva = 0x1D991120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupInternal"; using Fn = Fn_SetupInternal; };
    static ::System::Boolean SetupInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SETUPINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SETUPINTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResetInternal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetInternal { static constexpr ::std::uintptr_t rva = 0x1D991B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInternal"; using Fn = Fn_ResetInternal; };
    static ::System::Void ResetInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_RESETINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_RESETINTERNAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1D99F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    static ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_UPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateInternal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateInternal { static constexpr ::std::uintptr_t rva = 0x1D991E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInternal"; using Fn = Fn_UpdateInternal; };
    static ::System::Void UpdateInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_UPDATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_UPDATEINTERNAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reload = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Reload { static constexpr ::std::uintptr_t rva = 0x1D9A02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reload"; using Fn = Fn_Reload; };
    static ::System::Void Reload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_RELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_RELOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AssertIsSetup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AssertIsSetup { static constexpr ::std::uintptr_t rva = 0x1D99F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertIsSetup"; using Fn = Fn_AssertIsSetup; };
    static ::System::Void AssertIsSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ASSERTISSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ASSERTISSETUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetZeroTickOnAllControls = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetZeroTickOnAllControls { static constexpr ::std::uintptr_t rva = 0x1D9A0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZeroTickOnAllControls"; using Fn = Fn_SetZeroTickOnAllControls; };
    static ::System::Void SetZeroTickOnAllControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SETZEROTICKONALLCONTROLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SETZEROTICKONALLCONTROLS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearInputState = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearInputState { static constexpr ::std::uintptr_t rva = 0x1D9A0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInputState"; using Fn = Fn_ClearInputState; };
    static ::System::Void ClearInputState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_CLEARINPUTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_CLEARINPUTSTATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x1D992570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    static ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0x1D992650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    static ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0x1D9926C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    static ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnLevelWasLoaded = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnLevelWasLoaded { static constexpr ::std::uintptr_t rva = 0x1D992760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLevelWasLoaded"; using Fn = Fn_OnLevelWasLoaded; };
    static ::System::Void OnLevelWasLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ONLEVELWASLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ONLEVELWASLOADED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddDeviceManager = ::System::Void (*)(::InControl::InputDeviceManager*, const ::MethodInfo*);
    struct Hook_AddDeviceManager { static constexpr ::std::uintptr_t rva = 0x1D9A0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDeviceManager"; using Fn = Fn_AddDeviceManager; };
    static ::System::Void AddDeviceManager(::InControl::InputDeviceManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ADDDEVICEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::InputDeviceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ADDDEVICEMANAGER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateCurrentTime = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateCurrentTime { static constexpr ::std::uintptr_t rva = 0x1D99F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentTime"; using Fn = Fn_UpdateCurrentTime; };
    static ::System::Void UpdateCurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_UPDATECURRENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_UPDATECURRENTTIME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateDeviceManagers = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_UpdateDeviceManagers { static constexpr ::std::uintptr_t rva = 0x1D99F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDeviceManagers"; using Fn = Fn_UpdateDeviceManagers; };
    static ::System::Void UpdateDeviceManagers(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_UPDATEDEVICEMANAGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_UPDATEDEVICEMANAGERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyDeviceManagers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DestroyDeviceManagers { static constexpr ::std::uintptr_t rva = 0x1D99F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyDeviceManagers"; using Fn = Fn_DestroyDeviceManagers; };
    static ::System::Void DestroyDeviceManagers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_DESTROYDEVICEMANAGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_DESTROYDEVICEMANAGERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DestroyDevices = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DestroyDevices { static constexpr ::std::uintptr_t rva = 0x1D99F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyDevices"; using Fn = Fn_DestroyDevices; };
    static ::System::Void DestroyDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_DESTROYDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_DESTROYDEVICES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateDevices = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_UpdateDevices { static constexpr ::std::uintptr_t rva = 0x1D99FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDevices"; using Fn = Fn_UpdateDevices; };
    static ::System::Void UpdateDevices(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_UPDATEDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_UPDATEDEVICES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CommitDevices = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_CommitDevices { static constexpr ::std::uintptr_t rva = 0x1D99FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitDevices"; using Fn = Fn_CommitDevices; };
    static ::System::Void CommitDevices(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_COMMITDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_COMMITDEVICES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateActiveDevice = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateActiveDevice { static constexpr ::std::uintptr_t rva = 0x1D99FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateActiveDevice"; using Fn = Fn_UpdateActiveDevice; };
    static ::System::Void UpdateActiveDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_UPDATEACTIVEDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_UPDATEACTIVEDEVICE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AttachDevice = ::System::Void (*)(::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_AttachDevice { static constexpr ::std::uintptr_t rva = 0x1D9A0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDevice"; using Fn = Fn_AttachDevice; };
    static ::System::Void AttachDevice(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ATTACHDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ATTACHDEVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DetachDevice = ::System::Void (*)(::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_DetachDevice { static constexpr ::std::uintptr_t rva = 0x1D9A10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachDevice"; using Fn = Fn_DetachDevice; };
    static ::System::Void DetachDevice(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_DETACHDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_DETACHDEVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HideDevicesWithProfile = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_HideDevicesWithProfile { static constexpr ::std::uintptr_t rva = 0x1D9A1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideDevicesWithProfile"; using Fn = Fn_HideDevicesWithProfile; };
    static ::System::Void HideDevicesWithProfile(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_HIDEDEVICESWITHPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_HIDEDEVICESWITHPROFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AttachPlayerActionSet = ::System::Void (*)(::InControl::PlayerActionSet*, const ::MethodInfo*);
    struct Hook_AttachPlayerActionSet { static constexpr ::std::uintptr_t rva = 0x1D9A1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachPlayerActionSet"; using Fn = Fn_AttachPlayerActionSet; };
    static ::System::Void AttachPlayerActionSet(::InControl::PlayerActionSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_ATTACHPLAYERACTIONSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::PlayerActionSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_ATTACHPLAYERACTIONSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DetachPlayerActionSet = ::System::Void (*)(::InControl::PlayerActionSet*, const ::MethodInfo*);
    struct Hook_DetachPlayerActionSet { static constexpr ::std::uintptr_t rva = 0x1D9A16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachPlayerActionSet"; using Fn = Fn_DetachPlayerActionSet; };
    static ::System::Void DetachPlayerActionSet(::InControl::PlayerActionSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_DETACHPLAYERACTIONSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::PlayerActionSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_DETACHPLAYERACTIONSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdatePlayerActionSets = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_UpdatePlayerActionSets { static constexpr ::std::uintptr_t rva = 0x1D9A01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlayerActionSets"; using Fn = Fn_UpdatePlayerActionSets; };
    static ::System::Void UpdatePlayerActionSets(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_UPDATEPLAYERACTIONSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_UPDATEPLAYERACTIONSETS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AnyKeyIsPressed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_AnyKeyIsPressed { static constexpr ::std::uintptr_t rva = 0x1D9A1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyKeyIsPressed"; using Fn = Fn_get_AnyKeyIsPressed; };
    static ::System::Boolean get_AnyKeyIsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_ANYKEYISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_ANYKEYISPRESSED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ActiveDevice = ::InControl::InputDevice* (*)(const ::MethodInfo*);
    struct Hook_get_ActiveDevice { static constexpr ::std::uintptr_t rva = 0x1D9903E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveDevice"; using Fn = Fn_get_ActiveDevice; };
    static ::InControl::InputDevice* get_ActiveDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_ACTIVEDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDevice* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_ACTIVEDEVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ActiveDevice = ::System::Void (*)(::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_set_ActiveDevice { static constexpr ::std::uintptr_t rva = 0x1D9A0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveDevice"; using Fn = Fn_set_ActiveDevice; };
    static ::System::Void set_ActiveDevice(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_ACTIVEDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_ACTIVEDEVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0x1D9A2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    static ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_ENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0x1D9A20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    static ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_ENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SuspendInBackground = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SuspendInBackground { static constexpr ::std::uintptr_t rva = 0x1D9A2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuspendInBackground"; using Fn = Fn_get_SuspendInBackground; };
    static ::System::Boolean get_SuspendInBackground(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_SUSPENDINBACKGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_SUSPENDINBACKGROUND_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SuspendInBackground = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SuspendInBackground { static constexpr ::std::uintptr_t rva = 0x1D9A2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuspendInBackground"; using Fn = Fn_set_SuspendInBackground; };
    static ::System::Void set_SuspendInBackground(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_SUSPENDINBACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_SUSPENDINBACKGROUND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EnableNativeInput = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EnableNativeInput { static constexpr ::std::uintptr_t rva = 0x1D9A21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableNativeInput"; using Fn = Fn_get_EnableNativeInput; };
    static ::System::Boolean get_EnableNativeInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_ENABLENATIVEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_ENABLENATIVEINPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EnableNativeInput = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableNativeInput { static constexpr ::std::uintptr_t rva = 0x1D9A21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableNativeInput"; using Fn = Fn_set_EnableNativeInput; };
    static ::System::Void set_EnableNativeInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_ENABLENATIVEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_ENABLENATIVEINPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EnableXInput = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EnableXInput { static constexpr ::std::uintptr_t rva = 0x1D9A2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableXInput"; using Fn = Fn_get_EnableXInput; };
    static ::System::Boolean get_EnableXInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_ENABLEXINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_ENABLEXINPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EnableXInput = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableXInput { static constexpr ::std::uintptr_t rva = 0x1D9A2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableXInput"; using Fn = Fn_set_EnableXInput; };
    static ::System::Void set_EnableXInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_ENABLEXINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_ENABLEXINPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_XInputUpdateRate = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_XInputUpdateRate { static constexpr ::std::uintptr_t rva = 0x1D9A2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XInputUpdateRate"; using Fn = Fn_get_XInputUpdateRate; };
    static ::System::UInt32 get_XInputUpdateRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_XINPUTUPDATERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_XINPUTUPDATERATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_XInputUpdateRate = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_XInputUpdateRate { static constexpr ::std::uintptr_t rva = 0x1D9A22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XInputUpdateRate"; using Fn = Fn_set_XInputUpdateRate; };
    static ::System::Void set_XInputUpdateRate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_XINPUTUPDATERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_XINPUTUPDATERATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_XInputBufferSize = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_XInputBufferSize { static constexpr ::std::uintptr_t rva = 0x1D9A22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XInputBufferSize"; using Fn = Fn_get_XInputBufferSize; };
    static ::System::UInt32 get_XInputBufferSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_XINPUTBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_XINPUTBUFFERSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_XInputBufferSize = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_XInputBufferSize { static constexpr ::std::uintptr_t rva = 0x1D9A2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XInputBufferSize"; using Fn = Fn_set_XInputBufferSize; };
    static ::System::Void set_XInputBufferSize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_XINPUTBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_XINPUTBUFFERSIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NativeInputEnableXInput = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_NativeInputEnableXInput { static constexpr ::std::uintptr_t rva = 0x1D9A2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeInputEnableXInput"; using Fn = Fn_get_NativeInputEnableXInput; };
    static ::System::Boolean get_NativeInputEnableXInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_NATIVEINPUTENABLEXINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_NATIVEINPUTENABLEXINPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_NativeInputEnableXInput = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NativeInputEnableXInput { static constexpr ::std::uintptr_t rva = 0x1D9A2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NativeInputEnableXInput"; using Fn = Fn_set_NativeInputEnableXInput; };
    static ::System::Void set_NativeInputEnableXInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_NATIVEINPUTENABLEXINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_NATIVEINPUTENABLEXINPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NativeInputEnableMFi = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_NativeInputEnableMFi { static constexpr ::std::uintptr_t rva = 0x1D9A23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeInputEnableMFi"; using Fn = Fn_get_NativeInputEnableMFi; };
    static ::System::Boolean get_NativeInputEnableMFi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_NATIVEINPUTENABLEMFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_NATIVEINPUTENABLEMFI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_NativeInputEnableMFi = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NativeInputEnableMFi { static constexpr ::std::uintptr_t rva = 0x1D9A2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NativeInputEnableMFi"; using Fn = Fn_set_NativeInputEnableMFi; };
    static ::System::Void set_NativeInputEnableMFi(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_NATIVEINPUTENABLEMFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_NATIVEINPUTENABLEMFI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NativeInputPreventSleep = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_NativeInputPreventSleep { static constexpr ::std::uintptr_t rva = 0x1D9A2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeInputPreventSleep"; using Fn = Fn_get_NativeInputPreventSleep; };
    static ::System::Boolean get_NativeInputPreventSleep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_NATIVEINPUTPREVENTSLEEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_NATIVEINPUTPREVENTSLEEP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_NativeInputPreventSleep = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NativeInputPreventSleep { static constexpr ::std::uintptr_t rva = 0x1D9A2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NativeInputPreventSleep"; using Fn = Fn_set_NativeInputPreventSleep; };
    static ::System::Void set_NativeInputPreventSleep(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_NATIVEINPUTPREVENTSLEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_NATIVEINPUTPREVENTSLEEP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NativeInputUpdateRate = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_NativeInputUpdateRate { static constexpr ::std::uintptr_t rva = 0x1D9A24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeInputUpdateRate"; using Fn = Fn_get_NativeInputUpdateRate; };
    static ::System::UInt32 get_NativeInputUpdateRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_NATIVEINPUTUPDATERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_NATIVEINPUTUPDATERATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_NativeInputUpdateRate = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NativeInputUpdateRate { static constexpr ::std::uintptr_t rva = 0x1D9A24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NativeInputUpdateRate"; using Fn = Fn_set_NativeInputUpdateRate; };
    static ::System::Void set_NativeInputUpdateRate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_NATIVEINPUTUPDATERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_NATIVEINPUTUPDATERATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EnableICade = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EnableICade { static constexpr ::std::uintptr_t rva = 0x1D9A2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableICade"; using Fn = Fn_get_EnableICade; };
    static ::System::Boolean get_EnableICade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_ENABLEICADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_ENABLEICADE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EnableICade = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableICade { static constexpr ::std::uintptr_t rva = 0x1D9A2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableICade"; using Fn = Fn_set_EnableICade; };
    static ::System::Void set_EnableICade(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_SET_ENABLEICADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_SET_ENABLEICADE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnityVersion = ::InControl::VersionInfo (*)(const ::MethodInfo*);
    struct Hook_get_UnityVersion { static constexpr ::std::uintptr_t rva = 0x1D9A2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityVersion"; using Fn = Fn_get_UnityVersion; };
    static ::InControl::VersionInfo get_UnityVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_UNITYVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::VersionInfo (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_UNITYVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentTick = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_CurrentTick { static constexpr ::std::uintptr_t rva = 0x1D9A26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTick"; using Fn = Fn_get_CurrentTick; };
    static ::System::UInt64 get_CurrentTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_CURRENTTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_CURRENTTICK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0x1D9A26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    static ::System::Single get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_GET_CURRENTTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputManager) == 0x10, "InputManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
