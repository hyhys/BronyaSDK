#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/AccelerationEvent.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

#define UNITYENGINE_INPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x21616C70)
#define UNITYENGINE_INPUT_GETKEYINT_OFFSET UNITYSDK_OFFSET(0x21616320)
#define UNITYENGINE_INPUT_GETKEYSTRING_OFFSET UNITYSDK_OFFSET(0x21616330)
#define UNITYENGINE_INPUT_GETKEYUPINT_OFFSET UNITYSDK_OFFSET(0x21616340)
#define UNITYENGINE_INPUT_SETKEYSTATE_OFFSET UNITYSDK_OFFSET(0x21616350)
#define UNITYENGINE_INPUT_GETKEYUPSTRING_OFFSET UNITYSDK_OFFSET(0x21616360)
#define UNITYENGINE_INPUT_GETKEYDOWNINT_OFFSET UNITYSDK_OFFSET(0x21616370)
#define UNITYENGINE_INPUT_GETKEYDOWNSTRING_OFFSET UNITYSDK_OFFSET(0x21616380)
#define UNITYENGINE_INPUT_GETAXIS_OFFSET UNITYSDK_OFFSET(0x21616390)
#define UNITYENGINE_INPUT_GETAXISRAW_OFFSET UNITYSDK_OFFSET(0x216163A0)
#define UNITYENGINE_INPUT_GETBUTTON_OFFSET UNITYSDK_OFFSET(0x216163B0)
#define UNITYENGINE_INPUT_GETBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x216163C0)
#define UNITYENGINE_INPUT_GETBUTTONUP_OFFSET UNITYSDK_OFFSET(0x216163D0)
#define UNITYENGINE_INPUT_GETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x216163E0)
#define UNITYENGINE_INPUT_GETMOUSEBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x216163F0)
#define UNITYENGINE_INPUT_GETMOUSEBUTTONUP_OFFSET UNITYSDK_OFFSET(0x21616400)
#define UNITYENGINE_INPUT_RESETINPUTAXES_OFFSET UNITYSDK_OFFSET(0x21616410)
#define UNITYENGINE_INPUT_GETJOYSTICKNAMES_OFFSET UNITYSDK_OFFSET(0x21616420)
#define UNITYENGINE_INPUT_GETTOUCH_OFFSET UNITYSDK_OFFSET(0x21616430)
#define UNITYENGINE_INPUT_GETACCELERATIONEVENT_OFFSET UNITYSDK_OFFSET(0x216164B0)
#define UNITYENGINE_INPUT_GETKEY_OFFSET UNITYSDK_OFFSET(0x216164F0)
#define UNITYENGINE_INPUT_GETKEY_OFFSET_2 UNITYSDK_OFFSET(0x21616500)
#define UNITYENGINE_INPUT_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x21616510)
#define UNITYENGINE_INPUT_SETKEY_OFFSET UNITYSDK_OFFSET(0x21616520)
#define UNITYENGINE_INPUT_SETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x21616530)
#define UNITYENGINE_INPUT_SETKEYUP_OFFSET UNITYSDK_OFFSET(0x21616540)
#define UNITYENGINE_INPUT_GETKEYUP_OFFSET_2 UNITYSDK_OFFSET(0x21616550)
#define UNITYENGINE_INPUT_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x21616560)
#define UNITYENGINE_INPUT_GETKEYDOWN_OFFSET_2 UNITYSDK_OFFSET(0x21616570)
#define UNITYENGINE_INPUT_SIMULATETOUCH_OFFSET UNITYSDK_OFFSET(0x21616580)
#define UNITYENGINE_INPUT_SIMULATETOUCHINTERNAL_OFFSET UNITYSDK_OFFSET(0x21616590)
#define UNITYENGINE_INPUT_GET_SIMULATEMOUSEWITHTOUCHES_OFFSET UNITYSDK_OFFSET(0x216165C0)
#define UNITYENGINE_INPUT_SET_SIMULATEMOUSEWITHTOUCHES_OFFSET UNITYSDK_OFFSET(0x216165D0)
#define UNITYENGINE_INPUT_GET_ANYKEY_OFFSET UNITYSDK_OFFSET(0x216165E0)
#define UNITYENGINE_INPUT_GET_ANYKEYDOWN_OFFSET UNITYSDK_OFFSET(0x216165F0)
#define UNITYENGINE_INPUT_GET_INPUTSTRING_OFFSET UNITYSDK_OFFSET(0x21616600)
#define UNITYENGINE_INPUT_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x21616610)
#define UNITYENGINE_INPUT_GET_MOUSESCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x21616660)
#define UNITYENGINE_INPUT_GET_IMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x216166A0)
#define UNITYENGINE_INPUT_SET_IMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x216166B0)
#define UNITYENGINE_INPUT_GET_COMPOSITIONSTRING_OFFSET UNITYSDK_OFFSET(0x216166C0)
#define UNITYENGINE_INPUT_GET_IMEISSELECTED_OFFSET UNITYSDK_OFFSET(0x216166D0)
#define UNITYENGINE_INPUT_GET_COMPOSITIONCURSORPOS_OFFSET UNITYSDK_OFFSET(0x216166E0)
#define UNITYENGINE_INPUT_SET_COMPOSITIONCURSORPOS_OFFSET UNITYSDK_OFFSET(0x21616720)
#define UNITYENGINE_INPUT_GET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET UNITYSDK_OFFSET(0x21616750)
#define UNITYENGINE_INPUT_SET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET UNITYSDK_OFFSET(0x21616760)
#define UNITYENGINE_INPUT_GET_MOUSEPRESENT_OFFSET UNITYSDK_OFFSET(0x21616770)
#define UNITYENGINE_INPUT_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x21616780)
#define UNITYENGINE_INPUT_GET_TOUCHPRESSURESUPPORTED_OFFSET UNITYSDK_OFFSET(0x21616790)
#define UNITYENGINE_INPUT_GET_STYLUSTOUCHSUPPORTED_OFFSET UNITYSDK_OFFSET(0x216167A0)
#define UNITYENGINE_INPUT_GET_TOUCHSUPPORTED_OFFSET UNITYSDK_OFFSET(0x216167B0)
#define UNITYENGINE_INPUT_GET_MULTITOUCHENABLED_OFFSET UNITYSDK_OFFSET(0x216167C0)
#define UNITYENGINE_INPUT_SET_MULTITOUCHENABLED_OFFSET UNITYSDK_OFFSET(0x216167D0)
#define UNITYENGINE_INPUT_GET_ISGYROAVAILABLE_OFFSET UNITYSDK_OFFSET(0x216167E0)
#define UNITYENGINE_INPUT_GET_DEVICEORIENTATION_OFFSET UNITYSDK_OFFSET(0x216167F0)
#define UNITYENGINE_INPUT_GET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0x21616800)
#define UNITYENGINE_INPUT_GET_COMPENSATESENSORS_OFFSET UNITYSDK_OFFSET(0x21616850)
#define UNITYENGINE_INPUT_SET_COMPENSATESENSORS_OFFSET UNITYSDK_OFFSET(0x21616860)
#define UNITYENGINE_INPUT_GET_ACCELERATIONEVENTCOUNT_OFFSET UNITYSDK_OFFSET(0x21616870)
#define UNITYENGINE_INPUT_GET_BACKBUTTONLEAVESAPP_OFFSET UNITYSDK_OFFSET(0x21616880)
#define UNITYENGINE_INPUT_SET_BACKBUTTONLEAVESAPP_OFFSET UNITYSDK_OFFSET(0x21616890)
#define UNITYENGINE_INPUT_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x216168A0)
#define UNITYENGINE_INPUT_GET_COMPASS_OFFSET UNITYSDK_OFFSET(0x21616920)
#define UNITYENGINE_INPUT_GETGYROINTERNAL_OFFSET UNITYSDK_OFFSET(0x21616990)
#define UNITYENGINE_INPUT_GET_GYRO_OFFSET UNITYSDK_OFFSET(0x216169A0)
#define UNITYENGINE_INPUT_GET_TOUCHES_OFFSET UNITYSDK_OFFSET(0x216169F0)
#define UNITYENGINE_INPUT_GET_ACCELERATIONEVENTS_OFFSET UNITYSDK_OFFSET(0x21616B80)
#define UNITYENGINE_INPUT_ENABLEMIHOYOMOBILECLOUDGAMEMODE_OFFSET UNITYSDK_OFFSET(0x21616C60)
#define UNITYENGINE_INPUT_GETTOUCH_INJECTED_OFFSET UNITYSDK_OFFSET(0x216164A0)
#define UNITYENGINE_INPUT_GETACCELERATIONEVENT_INJECTED_OFFSET UNITYSDK_OFFSET(0x216164E0)
#define UNITYENGINE_INPUT_SIMULATETOUCHINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x216165B0)
#define UNITYENGINE_INPUT_GET_MOUSEPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21616650)
#define UNITYENGINE_INPUT_GET_MOUSESCROLLDELTA_INJECTED_OFFSET UNITYSDK_OFFSET(0x21616690)
#define UNITYENGINE_INPUT_GET_COMPOSITIONCURSORPOS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21616710)
#define UNITYENGINE_INPUT_SET_COMPOSITIONCURSORPOS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21616740)
#define UNITYENGINE_INPUT_GET_ACCELERATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21616840)

namespace UnityEngine {
namespace offsets {
struct Input_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5807u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_locationServiceInstance = 0x320u;
    static constexpr ::std::uint32_t kStatic_compassInstance = 0x328u;
    static constexpr ::std::uint32_t kStatic_s_MainGyro = 0x330u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21616C70u;
    static constexpr ::std::uintptr_t kRva_GetKeyInt = 0x21616320u;
    static constexpr ::std::uintptr_t kRva_GetKeyString = 0x21616330u;
    static constexpr ::std::uintptr_t kRva_GetKeyUpInt = 0x21616340u;
    static constexpr ::std::uintptr_t kRva_SetKeyState = 0x21616350u;
    static constexpr ::std::uintptr_t kRva_GetKeyUpString = 0x21616360u;
    static constexpr ::std::uintptr_t kRva_GetKeyDownInt = 0x21616370u;
    static constexpr ::std::uintptr_t kRva_GetKeyDownString = 0x21616380u;
    static constexpr ::std::uintptr_t kRva_GetAxis = 0x21616390u;
    static constexpr ::std::uintptr_t kRva_GetAxisRaw = 0x216163A0u;
    static constexpr ::std::uintptr_t kRva_GetButton = 0x216163B0u;
    static constexpr ::std::uintptr_t kRva_GetButtonDown = 0x216163C0u;
    static constexpr ::std::uintptr_t kRva_GetButtonUp = 0x216163D0u;
    static constexpr ::std::uintptr_t kRva_GetMouseButton = 0x216163E0u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonDown = 0x216163F0u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonUp = 0x21616400u;
    static constexpr ::std::uintptr_t kRva_ResetInputAxes = 0x21616410u;
    static constexpr ::std::uintptr_t kRva_GetJoystickNames = 0x21616420u;
    static constexpr ::std::uintptr_t kRva_GetTouch = 0x21616430u;
    static constexpr ::std::uintptr_t kRva_GetAccelerationEvent = 0x216164B0u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x216164F0u;
    static constexpr ::std::uintptr_t kRva_GetKey_2 = 0x21616500u;
    static constexpr ::std::uintptr_t kRva_GetKeyUp = 0x21616510u;
    static constexpr ::std::uintptr_t kRva_SetKey = 0x21616520u;
    static constexpr ::std::uintptr_t kRva_SetKeyDown = 0x21616530u;
    static constexpr ::std::uintptr_t kRva_SetKeyUp = 0x21616540u;
    static constexpr ::std::uintptr_t kRva_GetKeyUp_2 = 0x21616550u;
    static constexpr ::std::uintptr_t kRva_GetKeyDown = 0x21616560u;
    static constexpr ::std::uintptr_t kRva_GetKeyDown_2 = 0x21616570u;
    static constexpr ::std::uintptr_t kRva_SimulateTouch = 0x21616580u;
    static constexpr ::std::uintptr_t kRva_SimulateTouchInternal = 0x21616590u;
    static constexpr ::std::uintptr_t kRva_get_simulateMouseWithTouches = 0x216165C0u;
    static constexpr ::std::uintptr_t kRva_set_simulateMouseWithTouches = 0x216165D0u;
    static constexpr ::std::uintptr_t kRva_get_anyKey = 0x216165E0u;
    static constexpr ::std::uintptr_t kRva_get_anyKeyDown = 0x216165F0u;
    static constexpr ::std::uintptr_t kRva_get_inputString = 0x21616600u;
    static constexpr ::std::uintptr_t kRva_get_mousePosition = 0x21616610u;
    static constexpr ::std::uintptr_t kRva_get_mouseScrollDelta = 0x21616660u;
    static constexpr ::std::uintptr_t kRva_get_imeCompositionMode = 0x216166A0u;
    static constexpr ::std::uintptr_t kRva_set_imeCompositionMode = 0x216166B0u;
    static constexpr ::std::uintptr_t kRva_get_compositionString = 0x216166C0u;
    static constexpr ::std::uintptr_t kRva_get_imeIsSelected = 0x216166D0u;
    static constexpr ::std::uintptr_t kRva_get_compositionCursorPos = 0x216166E0u;
    static constexpr ::std::uintptr_t kRva_set_compositionCursorPos = 0x21616720u;
    static constexpr ::std::uintptr_t kRva_get_eatKeyPressOnTextFieldFocus = 0x21616750u;
    static constexpr ::std::uintptr_t kRva_set_eatKeyPressOnTextFieldFocus = 0x21616760u;
    static constexpr ::std::uintptr_t kRva_get_mousePresent = 0x21616770u;
    static constexpr ::std::uintptr_t kRva_get_touchCount = 0x21616780u;
    static constexpr ::std::uintptr_t kRva_get_touchPressureSupported = 0x21616790u;
    static constexpr ::std::uintptr_t kRva_get_stylusTouchSupported = 0x216167A0u;
    static constexpr ::std::uintptr_t kRva_get_touchSupported = 0x216167B0u;
    static constexpr ::std::uintptr_t kRva_get_multiTouchEnabled = 0x216167C0u;
    static constexpr ::std::uintptr_t kRva_set_multiTouchEnabled = 0x216167D0u;
    static constexpr ::std::uintptr_t kRva_get_isGyroAvailable = 0x216167E0u;
    static constexpr ::std::uintptr_t kRva_get_deviceOrientation = 0x216167F0u;
    static constexpr ::std::uintptr_t kRva_get_acceleration = 0x21616800u;
    static constexpr ::std::uintptr_t kRva_get_compensateSensors = 0x21616850u;
    static constexpr ::std::uintptr_t kRva_set_compensateSensors = 0x21616860u;
    static constexpr ::std::uintptr_t kRva_get_accelerationEventCount = 0x21616870u;
    static constexpr ::std::uintptr_t kRva_get_backButtonLeavesApp = 0x21616880u;
    static constexpr ::std::uintptr_t kRva_set_backButtonLeavesApp = 0x21616890u;
    static constexpr ::std::uintptr_t kRva_get_location = 0x216168A0u;
    static constexpr ::std::uintptr_t kRva_get_compass = 0x21616920u;
    static constexpr ::std::uintptr_t kRva_GetGyroInternal = 0x21616990u;
    static constexpr ::std::uintptr_t kRva_get_gyro = 0x216169A0u;
    static constexpr ::std::uintptr_t kRva_get_touches = 0x216169F0u;
    static constexpr ::std::uintptr_t kRva_get_accelerationEvents = 0x21616B80u;
    static constexpr ::std::uintptr_t kRva_EnableMihoyoMobileCloudGameMode = 0x21616C60u;
    static constexpr ::std::uintptr_t kRva_GetTouch_Injected = 0x216164A0u;
    static constexpr ::std::uintptr_t kRva_GetAccelerationEvent_Injected = 0x216164E0u;
    static constexpr ::std::uintptr_t kRva_SimulateTouchInternal_Injected = 0x216165B0u;
    static constexpr ::std::uintptr_t kRva_get_mousePosition_Injected = 0x21616650u;
    static constexpr ::std::uintptr_t kRva_get_mouseScrollDelta_Injected = 0x21616690u;
    static constexpr ::std::uintptr_t kRva_get_compositionCursorPos_Injected = 0x21616710u;
    static constexpr ::std::uintptr_t kRva_set_compositionCursorPos_Injected = 0x21616740u;
    static constexpr ::std::uintptr_t kRva_get_acceleration_Injected = 0x21616840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Input_TypeDefinitionIndex = 5807u;
#pragma pack(push, 1)
class Input : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::LocationService** StaticGet_locationServiceInstance() noexcept {
        return reinterpret_cast<::UnityEngine::LocationService**>(::Il2CppClass::GetStaticFieldFromIndex(Input_TypeDefinitionIndex, 0x320u));
    }
    [[nodiscard]] static ::UnityEngine::Compass** StaticGet_compassInstance() noexcept {
        return reinterpret_cast<::UnityEngine::Compass**>(::Il2CppClass::GetStaticFieldFromIndex(Input_TypeDefinitionIndex, 0x328u));
    }
    [[nodiscard]] static ::UnityEngine::Gyroscope** StaticGet_s_MainGyro() noexcept {
        return reinterpret_cast<::UnityEngine::Gyroscope**>(::Il2CppClass::GetStaticFieldFromIndex(Input_TypeDefinitionIndex, 0x330u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21616C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKeyInt = ::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyInt { static constexpr ::std::uintptr_t rva = 0x21616320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyInt"; using Fn = Fn_GetKeyInt; };
    static ::System::Boolean GetKeyInt(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyString = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetKeyString { static constexpr ::std::uintptr_t rva = 0x21616330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyString"; using Fn = Fn_GetKeyString; };
    static ::System::Boolean GetKeyString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyUpInt = ::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyUpInt { static constexpr ::std::uintptr_t rva = 0x21616340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyUpInt"; using Fn = Fn_GetKeyUpInt; };
    static ::System::Boolean GetKeyUpInt(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYUPINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYUPINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetKeyState = ::System::Void (*)(::UnityEngine::KeyCode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetKeyState { static constexpr ::std::uintptr_t rva = 0x21616350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyState"; using Fn = Fn_SetKeyState; };
    static ::System::Void SetKeyState(::UnityEngine::KeyCode a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SETKEYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::KeyCode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SETKEYSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetKeyUpString = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetKeyUpString { static constexpr ::std::uintptr_t rva = 0x21616360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyUpString"; using Fn = Fn_GetKeyUpString; };
    static ::System::Boolean GetKeyUpString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYUPSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYUPSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyDownInt = ::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyDownInt { static constexpr ::std::uintptr_t rva = 0x21616370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyDownInt"; using Fn = Fn_GetKeyDownInt; };
    static ::System::Boolean GetKeyDownInt(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYDOWNINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYDOWNINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyDownString = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetKeyDownString { static constexpr ::std::uintptr_t rva = 0x21616380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyDownString"; using Fn = Fn_GetKeyDownString; };
    static ::System::Boolean GetKeyDownString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYDOWNSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYDOWNSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAxis = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAxis { static constexpr ::std::uintptr_t rva = 0x21616390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAxis"; using Fn = Fn_GetAxis; };
    static ::System::Single GetAxis(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETAXIS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAxisRaw = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAxisRaw { static constexpr ::std::uintptr_t rva = 0x216163A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAxisRaw"; using Fn = Fn_GetAxisRaw; };
    static ::System::Single GetAxisRaw(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETAXISRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETAXISRAW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetButton = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetButton { static constexpr ::std::uintptr_t rva = 0x216163B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButton"; using Fn = Fn_GetButton; };
    static ::System::Boolean GetButton(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetButtonDown = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetButtonDown { static constexpr ::std::uintptr_t rva = 0x216163C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonDown"; using Fn = Fn_GetButtonDown; };
    static ::System::Boolean GetButtonDown(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETBUTTONDOWN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetButtonUp = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetButtonUp { static constexpr ::std::uintptr_t rva = 0x216163D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonUp"; using Fn = Fn_GetButtonUp; };
    static ::System::Boolean GetButtonUp(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETBUTTONUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMouseButton = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButton { static constexpr ::std::uintptr_t rva = 0x216163E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButton"; using Fn = Fn_GetMouseButton; };
    static ::System::Boolean GetMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETMOUSEBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMouseButtonDown = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonDown { static constexpr ::std::uintptr_t rva = 0x216163F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonDown"; using Fn = Fn_GetMouseButtonDown; };
    static ::System::Boolean GetMouseButtonDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETMOUSEBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETMOUSEBUTTONDOWN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMouseButtonUp = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonUp { static constexpr ::std::uintptr_t rva = 0x21616400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonUp"; using Fn = Fn_GetMouseButtonUp; };
    static ::System::Boolean GetMouseButtonUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETMOUSEBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETMOUSEBUTTONUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetInputAxes = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetInputAxes { static constexpr ::std::uintptr_t rva = 0x21616410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInputAxes"; using Fn = Fn_ResetInputAxes; };
    static ::System::Void ResetInputAxes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_RESETINPUTAXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_RESETINPUTAXES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetJoystickNames = ::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetJoystickNames { static constexpr ::std::uintptr_t rva = 0x21616420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJoystickNames"; using Fn = Fn_GetJoystickNames; };
    static ::Il2CppArray<::System::String*>* GetJoystickNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETJOYSTICKNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETJOYSTICKNAMES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTouch = ::UnityEngine::Touch (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouch { static constexpr ::std::uintptr_t rva = 0x21616430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouch"; using Fn = Fn_GetTouch; };
    static ::UnityEngine::Touch GetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETTOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Touch (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETTOUCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAccelerationEvent = ::UnityEngine::AccelerationEvent (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetAccelerationEvent { static constexpr ::std::uintptr_t rva = 0x216164B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccelerationEvent"; using Fn = Fn_GetAccelerationEvent; };
    static ::UnityEngine::AccelerationEvent GetAccelerationEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETACCELERATIONEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AccelerationEvent (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETACCELERATIONEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKey = ::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x216164F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    static ::System::Boolean GetKey(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKey_2 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetKey_2 { static constexpr ::std::uintptr_t rva = 0x21616500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey_2; };
    static ::System::Boolean GetKey_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyUp = ::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyUp { static constexpr ::std::uintptr_t rva = 0x21616510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyUp"; using Fn = Fn_GetKeyUp; };
    static ::System::Boolean GetKeyUp(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetKey = ::System::Void (*)(::UnityEngine::KeyCode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetKey { static constexpr ::std::uintptr_t rva = 0x21616520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKey"; using Fn = Fn_SetKey; };
    static ::System::Void SetKey(::UnityEngine::KeyCode a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SETKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::KeyCode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SETKEY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetKeyDown = ::System::Void (*)(::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_SetKeyDown { static constexpr ::std::uintptr_t rva = 0x21616530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyDown"; using Fn = Fn_SetKeyDown; };
    static ::System::Void SetKeyDown(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SETKEYDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SETKEYDOWN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetKeyUp = ::System::Void (*)(::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_SetKeyUp { static constexpr ::std::uintptr_t rva = 0x21616540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyUp"; using Fn = Fn_SetKeyUp; };
    static ::System::Void SetKeyUp(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SETKEYUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SETKEYUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyUp_2 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetKeyUp_2 { static constexpr ::std::uintptr_t rva = 0x21616550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyUp"; using Fn = Fn_GetKeyUp_2; };
    static ::System::Boolean GetKeyUp_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYUP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYUP_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyDown = ::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyDown { static constexpr ::std::uintptr_t rva = 0x21616560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyDown"; using Fn = Fn_GetKeyDown; };
    static ::System::Boolean GetKeyDown(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYDOWN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyDown_2 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetKeyDown_2 { static constexpr ::std::uintptr_t rva = 0x21616570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyDown"; using Fn = Fn_GetKeyDown_2; };
    static ::System::Boolean GetKeyDown_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETKEYDOWN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETKEYDOWN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SimulateTouch = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::TouchPhase, const ::MethodInfo*);
    struct Hook_SimulateTouch { static constexpr ::std::uintptr_t rva = 0x21616580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateTouch"; using Fn = Fn_SimulateTouch; };
    static ::System::Void SimulateTouch(::System::Int32 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::TouchPhase a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SIMULATETOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::TouchPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SIMULATETOUCH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SimulateTouchInternal = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::TouchPhase, ::System::Int64, const ::MethodInfo*);
    struct Hook_SimulateTouchInternal { static constexpr ::std::uintptr_t rva = 0x21616590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateTouchInternal"; using Fn = Fn_SimulateTouchInternal; };
    static ::System::Void SimulateTouchInternal(::System::Int32 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::TouchPhase a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SIMULATETOUCHINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::TouchPhase, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SIMULATETOUCHINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_simulateMouseWithTouches = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_simulateMouseWithTouches { static constexpr ::std::uintptr_t rva = 0x216165C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_simulateMouseWithTouches"; using Fn = Fn_get_simulateMouseWithTouches; };
    static ::System::Boolean get_simulateMouseWithTouches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_SIMULATEMOUSEWITHTOUCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_SIMULATEMOUSEWITHTOUCHES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_simulateMouseWithTouches = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_simulateMouseWithTouches { static constexpr ::std::uintptr_t rva = 0x216165D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_simulateMouseWithTouches"; using Fn = Fn_set_simulateMouseWithTouches; };
    static ::System::Void set_simulateMouseWithTouches(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SET_SIMULATEMOUSEWITHTOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SET_SIMULATEMOUSEWITHTOUCHES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_anyKey = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_anyKey { static constexpr ::std::uintptr_t rva = 0x216165E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anyKey"; using Fn = Fn_get_anyKey; };
    static ::System::Boolean get_anyKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_ANYKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_ANYKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_anyKeyDown = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_anyKeyDown { static constexpr ::std::uintptr_t rva = 0x216165F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_anyKeyDown"; using Fn = Fn_get_anyKeyDown; };
    static ::System::Boolean get_anyKeyDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_ANYKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_ANYKEYDOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_inputString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_inputString { static constexpr ::std::uintptr_t rva = 0x21616600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputString"; using Fn = Fn_get_inputString; };
    static ::System::String* get_inputString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_INPUTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_INPUTSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_mousePosition = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_mousePosition { static constexpr ::std::uintptr_t rva = 0x21616610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mousePosition"; using Fn = Fn_get_mousePosition; };
    static ::UnityEngine::Vector3 get_mousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_mouseScrollDelta = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_get_mouseScrollDelta { static constexpr ::std::uintptr_t rva = 0x21616660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mouseScrollDelta"; using Fn = Fn_get_mouseScrollDelta; };
    static ::UnityEngine::Vector2 get_mouseScrollDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_MOUSESCROLLDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_MOUSESCROLLDELTA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_imeCompositionMode = ::UnityEngine::IMECompositionMode (*)(const ::MethodInfo*);
    struct Hook_get_imeCompositionMode { static constexpr ::std::uintptr_t rva = 0x216166A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_imeCompositionMode"; using Fn = Fn_get_imeCompositionMode; };
    static ::UnityEngine::IMECompositionMode get_imeCompositionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_IMECOMPOSITIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::IMECompositionMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_IMECOMPOSITIONMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_imeCompositionMode = ::System::Void (*)(::UnityEngine::IMECompositionMode, const ::MethodInfo*);
    struct Hook_set_imeCompositionMode { static constexpr ::std::uintptr_t rva = 0x216166B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_imeCompositionMode"; using Fn = Fn_set_imeCompositionMode; };
    static ::System::Void set_imeCompositionMode(::UnityEngine::IMECompositionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SET_IMECOMPOSITIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::IMECompositionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SET_IMECOMPOSITIONMODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_compositionString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_compositionString { static constexpr ::std::uintptr_t rva = 0x216166C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compositionString"; using Fn = Fn_get_compositionString; };
    static ::System::String* get_compositionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_COMPOSITIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_COMPOSITIONSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_imeIsSelected = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_imeIsSelected { static constexpr ::std::uintptr_t rva = 0x216166D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_imeIsSelected"; using Fn = Fn_get_imeIsSelected; };
    static ::System::Boolean get_imeIsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_IMEISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_IMEISSELECTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_compositionCursorPos = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_get_compositionCursorPos { static constexpr ::std::uintptr_t rva = 0x216166E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compositionCursorPos"; using Fn = Fn_get_compositionCursorPos; };
    static ::UnityEngine::Vector2 get_compositionCursorPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_COMPOSITIONCURSORPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_COMPOSITIONCURSORPOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_compositionCursorPos = ::System::Void (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_compositionCursorPos { static constexpr ::std::uintptr_t rva = 0x21616720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_compositionCursorPos"; using Fn = Fn_set_compositionCursorPos; };
    static ::System::Void set_compositionCursorPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SET_COMPOSITIONCURSORPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SET_COMPOSITIONCURSORPOS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_eatKeyPressOnTextFieldFocus = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_eatKeyPressOnTextFieldFocus { static constexpr ::std::uintptr_t rva = 0x21616750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eatKeyPressOnTextFieldFocus"; using Fn = Fn_get_eatKeyPressOnTextFieldFocus; };
    static ::System::Boolean get_eatKeyPressOnTextFieldFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_eatKeyPressOnTextFieldFocus = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_eatKeyPressOnTextFieldFocus { static constexpr ::std::uintptr_t rva = 0x21616760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eatKeyPressOnTextFieldFocus"; using Fn = Fn_set_eatKeyPressOnTextFieldFocus; };
    static ::System::Void set_eatKeyPressOnTextFieldFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SET_EATKEYPRESSONTEXTFIELDFOCUS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_mousePresent = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_mousePresent { static constexpr ::std::uintptr_t rva = 0x21616770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mousePresent"; using Fn = Fn_get_mousePresent; };
    static ::System::Boolean get_mousePresent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_MOUSEPRESENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_MOUSEPRESENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_touchCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_touchCount { static constexpr ::std::uintptr_t rva = 0x21616780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_touchCount"; using Fn = Fn_get_touchCount; };
    static ::System::Int32 get_touchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_TOUCHCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_touchPressureSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_touchPressureSupported { static constexpr ::std::uintptr_t rva = 0x21616790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_touchPressureSupported"; using Fn = Fn_get_touchPressureSupported; };
    static ::System::Boolean get_touchPressureSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_TOUCHPRESSURESUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_TOUCHPRESSURESUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_stylusTouchSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_stylusTouchSupported { static constexpr ::std::uintptr_t rva = 0x216167A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stylusTouchSupported"; using Fn = Fn_get_stylusTouchSupported; };
    static ::System::Boolean get_stylusTouchSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_STYLUSTOUCHSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_STYLUSTOUCHSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_touchSupported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_touchSupported { static constexpr ::std::uintptr_t rva = 0x216167B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_touchSupported"; using Fn = Fn_get_touchSupported; };
    static ::System::Boolean get_touchSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_TOUCHSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_TOUCHSUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_multiTouchEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_multiTouchEnabled { static constexpr ::std::uintptr_t rva = 0x216167C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_multiTouchEnabled"; using Fn = Fn_get_multiTouchEnabled; };
    static ::System::Boolean get_multiTouchEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_MULTITOUCHENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_MULTITOUCHENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_multiTouchEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_multiTouchEnabled { static constexpr ::std::uintptr_t rva = 0x216167D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_multiTouchEnabled"; using Fn = Fn_set_multiTouchEnabled; };
    static ::System::Void set_multiTouchEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SET_MULTITOUCHENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SET_MULTITOUCHENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_isGyroAvailable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isGyroAvailable { static constexpr ::std::uintptr_t rva = 0x216167E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isGyroAvailable"; using Fn = Fn_get_isGyroAvailable; };
    static ::System::Boolean get_isGyroAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_ISGYROAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_ISGYROAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_deviceOrientation = ::UnityEngine::DeviceOrientation (*)(const ::MethodInfo*);
    struct Hook_get_deviceOrientation { static constexpr ::std::uintptr_t rva = 0x216167F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceOrientation"; using Fn = Fn_get_deviceOrientation; };
    static ::UnityEngine::DeviceOrientation get_deviceOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_DEVICEORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::DeviceOrientation (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_DEVICEORIENTATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_acceleration = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_acceleration { static constexpr ::std::uintptr_t rva = 0x21616800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_acceleration"; using Fn = Fn_get_acceleration; };
    static ::UnityEngine::Vector3 get_acceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_ACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_ACCELERATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_compensateSensors = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_compensateSensors { static constexpr ::std::uintptr_t rva = 0x21616850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compensateSensors"; using Fn = Fn_get_compensateSensors; };
    static ::System::Boolean get_compensateSensors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_COMPENSATESENSORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_COMPENSATESENSORS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_compensateSensors = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_compensateSensors { static constexpr ::std::uintptr_t rva = 0x21616860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_compensateSensors"; using Fn = Fn_set_compensateSensors; };
    static ::System::Void set_compensateSensors(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SET_COMPENSATESENSORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SET_COMPENSATESENSORS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_accelerationEventCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_accelerationEventCount { static constexpr ::std::uintptr_t rva = 0x21616870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_accelerationEventCount"; using Fn = Fn_get_accelerationEventCount; };
    static ::System::Int32 get_accelerationEventCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_ACCELERATIONEVENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_ACCELERATIONEVENTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_backButtonLeavesApp = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_backButtonLeavesApp { static constexpr ::std::uintptr_t rva = 0x21616880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backButtonLeavesApp"; using Fn = Fn_get_backButtonLeavesApp; };
    static ::System::Boolean get_backButtonLeavesApp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_BACKBUTTONLEAVESAPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_BACKBUTTONLEAVESAPP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_backButtonLeavesApp = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_backButtonLeavesApp { static constexpr ::std::uintptr_t rva = 0x21616890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backButtonLeavesApp"; using Fn = Fn_set_backButtonLeavesApp; };
    static ::System::Void set_backButtonLeavesApp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SET_BACKBUTTONLEAVESAPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SET_BACKBUTTONLEAVESAPP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_location = ::UnityEngine::LocationService* (*)(const ::MethodInfo*);
    struct Hook_get_location { static constexpr ::std::uintptr_t rva = 0x216168A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_location"; using Fn = Fn_get_location; };
    static ::UnityEngine::LocationService* get_location(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_LOCATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LocationService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_LOCATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_compass = ::UnityEngine::Compass* (*)(const ::MethodInfo*);
    struct Hook_get_compass { static constexpr ::std::uintptr_t rva = 0x21616920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compass"; using Fn = Fn_get_compass; };
    static ::UnityEngine::Compass* get_compass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_COMPASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Compass* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_COMPASS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGyroInternal = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetGyroInternal { static constexpr ::std::uintptr_t rva = 0x21616990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGyroInternal"; using Fn = Fn_GetGyroInternal; };
    static ::System::Int32 GetGyroInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETGYROINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETGYROINTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_gyro = ::UnityEngine::Gyroscope* (*)(const ::MethodInfo*);
    struct Hook_get_gyro { static constexpr ::std::uintptr_t rva = 0x216169A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gyro"; using Fn = Fn_get_gyro; };
    static ::UnityEngine::Gyroscope* get_gyro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_GYRO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gyroscope* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_GYRO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_touches = ::Il2CppArray<::UnityEngine::Touch>* (*)(const ::MethodInfo*);
    struct Hook_get_touches { static constexpr ::std::uintptr_t rva = 0x216169F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_touches"; using Fn = Fn_get_touches; };
    static ::Il2CppArray<::UnityEngine::Touch>* get_touches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_TOUCHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Touch>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_TOUCHES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_accelerationEvents = ::Il2CppArray<::UnityEngine::AccelerationEvent>* (*)(const ::MethodInfo*);
    struct Hook_get_accelerationEvents { static constexpr ::std::uintptr_t rva = 0x21616B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_accelerationEvents"; using Fn = Fn_get_accelerationEvents; };
    static ::Il2CppArray<::UnityEngine::AccelerationEvent>* get_accelerationEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_ACCELERATIONEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AccelerationEvent>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_ACCELERATIONEVENTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnableMihoyoMobileCloudGameMode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnableMihoyoMobileCloudGameMode { static constexpr ::std::uintptr_t rva = 0x21616C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableMihoyoMobileCloudGameMode"; using Fn = Fn_EnableMihoyoMobileCloudGameMode; };
    static ::System::Void EnableMihoyoMobileCloudGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_ENABLEMIHOYOMOBILECLOUDGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_ENABLEMIHOYOMOBILECLOUDGAMEMODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTouch_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Touch*, const ::MethodInfo*);
    struct Hook_GetTouch_Injected { static constexpr ::std::uintptr_t rva = 0x216164A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouch_Injected"; using Fn = Fn_GetTouch_Injected; };
    static ::System::Void GetTouch_Injected(::System::Int32 a1, ::UnityEngine::Touch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETTOUCH_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETTOUCH_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAccelerationEvent_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::AccelerationEvent*, const ::MethodInfo*);
    struct Hook_GetAccelerationEvent_Injected { static constexpr ::std::uintptr_t rva = 0x216164E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccelerationEvent_Injected"; using Fn = Fn_GetAccelerationEvent_Injected; };
    static ::System::Void GetAccelerationEvent_Injected(::System::Int32 a1, ::UnityEngine::AccelerationEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GETACCELERATIONEVENT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::AccelerationEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GETACCELERATIONEVENT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SimulateTouchInternal_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::TouchPhase, ::System::Int64, const ::MethodInfo*);
    struct Hook_SimulateTouchInternal_Injected { static constexpr ::std::uintptr_t rva = 0x216165B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateTouchInternal_Injected"; using Fn = Fn_SimulateTouchInternal_Injected; };
    static ::System::Void SimulateTouchInternal_Injected(::System::Int32 a1, ::UnityEngine::Vector2* a2, ::UnityEngine::TouchPhase a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SIMULATETOUCHINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::TouchPhase, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SIMULATETOUCHINTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_mousePosition_Injected = ::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_mousePosition_Injected { static constexpr ::std::uintptr_t rva = 0x21616650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mousePosition_Injected"; using Fn = Fn_get_mousePosition_Injected; };
    static ::System::Void get_mousePosition_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_MOUSEPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_MOUSEPOSITION_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_mouseScrollDelta_Injected = ::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_mouseScrollDelta_Injected { static constexpr ::std::uintptr_t rva = 0x21616690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mouseScrollDelta_Injected"; using Fn = Fn_get_mouseScrollDelta_Injected; };
    static ::System::Void get_mouseScrollDelta_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_MOUSESCROLLDELTA_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_MOUSESCROLLDELTA_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_compositionCursorPos_Injected = ::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_compositionCursorPos_Injected { static constexpr ::std::uintptr_t rva = 0x21616710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compositionCursorPos_Injected"; using Fn = Fn_get_compositionCursorPos_Injected; };
    static ::System::Void get_compositionCursorPos_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_COMPOSITIONCURSORPOS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_COMPOSITIONCURSORPOS_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_compositionCursorPos_Injected = ::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_compositionCursorPos_Injected { static constexpr ::std::uintptr_t rva = 0x21616740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_compositionCursorPos_Injected"; using Fn = Fn_set_compositionCursorPos_Injected; };
    static ::System::Void set_compositionCursorPos_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_SET_COMPOSITIONCURSORPOS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_SET_COMPOSITIONCURSORPOS_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_acceleration_Injected = ::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_acceleration_Injected { static constexpr ::std::uintptr_t rva = 0x21616840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_acceleration_Injected"; using Fn = Fn_get_acceleration_Injected; };
    static ::System::Void get_acceleration_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUT_GET_ACCELERATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUT_GET_ACCELERATION_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Input) == 0x10, "Input size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
