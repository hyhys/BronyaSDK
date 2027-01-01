#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0xE8891C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_START_OFFSET UNITYSDK_OFFSET(0xE886F80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8872A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE887470)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATESHOULDREVERSEINPUTDEADZONE_OFFSET UNITYSDK_OFFSET(0xE887E40)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEPCINPUT_OFFSET UNITYSDK_OFFSET(0xE887C50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_HASPCINPUT_OFFSET UNITYSDK_OFFSET(0xE8881C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEGAMEPADINPUT_OFFSET UNITYSDK_OFFSET(0xE887530)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEJOYSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xE887840)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATERAWINPUT_OFFSET UNITYSDK_OFFSET(0xE8880D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_USEJOYSTICK_OFFSET UNITYSDK_OFFSET(0xE8877E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_GETINCONTROLLEFTSTICKINPUTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE8882C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONJOYSTICKPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xE8887B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONJOYSTICKPOINTERUP_OFFSET UNITYSDK_OFFSET(0xE888850)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONJOYSTICKDRAG_OFFSET UNITYSDK_OFFSET(0xE8888F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_FETCHINPUTANGLE_OFFSET UNITYSDK_OFFSET(0xE888990)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEINPUTBYDIRECTION_OFFSET UNITYSDK_OFFSET(0xE888140)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEINPUTBYANGLE_OFFSET UNITYSDK_OFFSET(0xE888670)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xE8870F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONINPUTDEVICECLASSSWITCHED_OFFSET UNITYSDK_OFFSET(0xE888AB0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ADDINPUTHANDLER_OFFSET UNITYSDK_OFFSET(0xE888B00)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_SETRAWINPUTHANDLER_OFFSET UNITYSDK_OFFSET(0xE888B50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_SETUPJOYSTICK_OFFSET UNITYSDK_OFFSET(0xE888BA0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_SETUPJOYSTICK_OFFSET_2 UNITYSDK_OFFSET(0xE888CA0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_CLEARJOYSTICK_OFFSET UNITYSDK_OFFSET(0xE887330)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xE889090)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MonoFiveDimMoveInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80818u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveInputHorizontalAngle = 0x18u;
    static constexpr ::std::size_t kField_MoveInputDeadZone = 0x1Cu;
    static constexpr ::std::size_t kField_m_InputHandler = 0x20u;
    static constexpr ::std::size_t kField_m_RawInputHandler = 0x28u;
    static constexpr ::std::size_t kField_m_JoyStick = 0x30u;
    static constexpr ::std::size_t kField_m_HasJoyStickInput = 0x38u;
    static constexpr ::std::size_t kField_m_MoveUpAction = 0x40u;
    static constexpr ::std::size_t kField_m_MoveDownAction = 0x48u;
    static constexpr ::std::size_t kField_m_MoveLeftAction = 0x50u;
    static constexpr ::std::size_t kField_m_MoveRightAction = 0x58u;
    static constexpr ::std::size_t kField_m_NeedResetInputDeadZone = 0x60u;
    static constexpr ::std::size_t kField_m_LastShouldReverseInputDeadZoneCache = 0x61u;
    static constexpr ::std::size_t kField_m_ShouldReverseInputDeadZone = 0x62u;
    static constexpr ::std::size_t kField_m_UpdateReverseTime = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8891C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE886F80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8872A0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE887470u;
    static constexpr ::std::uintptr_t kRva_m_UpdateShouldReverseInputDeadZone = 0xE887E40u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePCInput = 0xE887C50u;
    static constexpr ::std::uintptr_t kRva_m_HasPCInput = 0xE8881C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGamePadInput = 0xE887530u;
    static constexpr ::std::uintptr_t kRva_m_UpdateJoyStickInput = 0xE887840u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRawInput = 0xE8880D0u;
    static constexpr ::std::uintptr_t kRva_m_UseJoyStick = 0xE8877E0u;
    static constexpr ::std::uintptr_t kRva_m_GetIncontrolLeftStickInputDirection = 0xE8882C0u;
    static constexpr ::std::uintptr_t kRva_m_OnJoyStickPointerDown = 0xE8887B0u;
    static constexpr ::std::uintptr_t kRva_m_OnJoyStickPointerUp = 0xE888850u;
    static constexpr ::std::uintptr_t kRva_m_OnJoyStickDrag = 0xE8888F0u;
    static constexpr ::std::uintptr_t kRva_m_FetchInputAngle = 0xE888990u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInputByDirection = 0xE888140u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInputByAngle = 0xE888670u;
    static constexpr ::std::uintptr_t kRva_m_RefreshView = 0xE8870F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceClassSwitched = 0xE888AB0u;
    static constexpr ::std::uintptr_t kRva_AddInputHandler = 0xE888B00u;
    static constexpr ::std::uintptr_t kRva_SetRawInputHandler = 0xE888B50u;
    static constexpr ::std::uintptr_t kRva_SetupJoyStick = 0xE888BA0u;
    static constexpr ::std::uintptr_t kRva_SetupJoyStick_2 = 0xE888CA0u;
    static constexpr ::std::uintptr_t kRva_ClearJoyStick = 0xE887330u;
    static constexpr ::std::uintptr_t kRva_OnScreenSizeChanged = 0xE889090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFiveDimMoveInput_TypeDefinitionIndex = 80818u;
#pragma pack(push, 1)
class MonoFiveDimMoveInput : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MoveInputHorizontalAngle; // 0x18
    ::System::Single MoveInputDeadZone; // 0x1C
    ::Il2CppObject* m_InputHandler; // 0x20
    ::Il2CppObject* m_RawInputHandler; // 0x28
    ::RPG::Client::LittleGame::FiveDim::IFiveDimJoyStickBridge* m_JoyStick; // 0x30
    ::System::Boolean m_HasJoyStickInput; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::InControl::PlayerAction* m_MoveUpAction; // 0x40
    ::InControl::PlayerAction* m_MoveDownAction; // 0x48
    ::InControl::PlayerAction* m_MoveLeftAction; // 0x50
    ::InControl::PlayerAction* m_MoveRightAction; // 0x58
    ::System::Boolean m_NeedResetInputDeadZone; // 0x60
    ::System::Boolean m_LastShouldReverseInputDeadZoneCache; // 0x61
    ::System::Boolean m_ShouldReverseInputDeadZone; // 0x62
    ::std::uint8_t _pad_0x63[0x1];
    ::System::Single m_UpdateReverseTime; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8891C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE886F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8872A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE887470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateShouldReverseInputDeadZone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateShouldReverseInputDeadZone { static constexpr ::std::uintptr_t rva = 0xE887E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateShouldReverseInputDeadZone"; using Fn = Fn_m_UpdateShouldReverseInputDeadZone; };
    ::System::Void m_UpdateShouldReverseInputDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATESHOULDREVERSEINPUTDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATESHOULDREVERSEINPUTDEADZONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePCInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePCInput { static constexpr ::std::uintptr_t rva = 0xE887C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePCInput"; using Fn = Fn_m_UpdatePCInput; };
    ::System::Void m_UpdatePCInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEPCINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEPCINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasPCInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasPCInput { static constexpr ::std::uintptr_t rva = 0xE8881C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasPCInput"; using Fn = Fn_m_HasPCInput; };
    ::System::Boolean m_HasPCInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_HASPCINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_HASPCINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateGamePadInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateGamePadInput { static constexpr ::std::uintptr_t rva = 0xE887530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGamePadInput"; using Fn = Fn_m_UpdateGamePadInput; };
    ::System::Void m_UpdateGamePadInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEGAMEPADINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEGAMEPADINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateJoyStickInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateJoyStickInput { static constexpr ::std::uintptr_t rva = 0xE887840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateJoyStickInput"; using Fn = Fn_m_UpdateJoyStickInput; };
    ::System::Void m_UpdateJoyStickInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEJOYSTICKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEJOYSTICKINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRawInput = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_UpdateRawInput { static constexpr ::std::uintptr_t rva = 0xE8880D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRawInput"; using Fn = Fn_m_UpdateRawInput; };
    ::System::Void m_UpdateRawInput(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATERAWINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATERAWINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UseJoyStick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_UseJoyStick { static constexpr ::std::uintptr_t rva = 0xE8877E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UseJoyStick"; using Fn = Fn_m_UseJoyStick; };
    ::System::Boolean m_UseJoyStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_USEJOYSTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_USEJOYSTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIncontrolLeftStickInputDirection = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIncontrolLeftStickInputDirection { static constexpr ::std::uintptr_t rva = 0xE8882C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIncontrolLeftStickInputDirection"; using Fn = Fn_m_GetIncontrolLeftStickInputDirection; };
    ::UnityEngine::Vector2 m_GetIncontrolLeftStickInputDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_GETINCONTROLLEFTSTICKINPUTDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_GETINCONTROLLEFTSTICKINPUTDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnJoyStickPointerDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnJoyStickPointerDown { static constexpr ::std::uintptr_t rva = 0xE8887B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnJoyStickPointerDown"; using Fn = Fn_m_OnJoyStickPointerDown; };
    ::System::Void m_OnJoyStickPointerDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONJOYSTICKPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONJOYSTICKPOINTERDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnJoyStickPointerUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnJoyStickPointerUp { static constexpr ::std::uintptr_t rva = 0xE888850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnJoyStickPointerUp"; using Fn = Fn_m_OnJoyStickPointerUp; };
    ::System::Void m_OnJoyStickPointerUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONJOYSTICKPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONJOYSTICKPOINTERUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnJoyStickDrag = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_OnJoyStickDrag { static constexpr ::std::uintptr_t rva = 0xE8888F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnJoyStickDrag"; using Fn = Fn_m_OnJoyStickDrag; };
    ::System::Void m_OnJoyStickDrag(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONJOYSTICKDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONJOYSTICKDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FetchInputAngle = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_m_FetchInputAngle { static constexpr ::std::uintptr_t rva = 0xE888990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchInputAngle"; using Fn = Fn_m_FetchInputAngle; };
    ::System::Void m_FetchInputAngle(::System::Single* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_FETCHINPUTANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_FETCHINPUTANGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_UpdateInputByDirection = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_UpdateInputByDirection { static constexpr ::std::uintptr_t rva = 0xE888140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInputByDirection"; using Fn = Fn_m_UpdateInputByDirection; };
    ::System::Void m_UpdateInputByDirection(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEINPUTBYDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEINPUTBYDIRECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateInputByAngle = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_UpdateInputByAngle { static constexpr ::std::uintptr_t rva = 0xE888670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInputByAngle"; using Fn = Fn_m_UpdateInputByAngle; };
    ::System::Void m_UpdateInputByAngle(::System::Boolean a1, ::System::Single a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEINPUTBYANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_UPDATEINPUTBYANGLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshView { static constexpr ::std::uintptr_t rva = 0xE8870F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshView"; using Fn = Fn_m_RefreshView; };
    ::System::Void m_RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInputDeviceClassSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceClassSwitched { static constexpr ::std::uintptr_t rva = 0xE888AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputDeviceClassSwitched"; using Fn = Fn_m_OnInputDeviceClassSwitched; };
    ::System::Void m_OnInputDeviceClassSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONINPUTDEVICECLASSSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONINPUTDEVICECLASSSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInputHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddInputHandler { static constexpr ::std::uintptr_t rva = 0xE888B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputHandler"; using Fn = Fn_AddInputHandler; };
    ::System::Void AddInputHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ADDINPUTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ADDINPUTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRawInputHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetRawInputHandler { static constexpr ::std::uintptr_t rva = 0xE888B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRawInputHandler"; using Fn = Fn_SetRawInputHandler; };
    ::System::Void SetRawInputHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_SETRAWINPUTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_SETRAWINPUTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupJoyStick = ::System::Void (*)(void*, ::RPG::Client::UIMonoJoyStick*, const ::MethodInfo*);
    struct Hook_SetupJoyStick { static constexpr ::std::uintptr_t rva = 0xE888BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupJoyStick"; using Fn = Fn_SetupJoyStick; };
    ::System::Void SetupJoyStick(::RPG::Client::UIMonoJoyStick* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_SETUPJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIMonoJoyStick*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_SETUPJOYSTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupJoyStick_2 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::IFiveDimJoyStickBridge*, const ::MethodInfo*);
    struct Hook_SetupJoyStick_2 { static constexpr ::std::uintptr_t rva = 0xE888CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupJoyStick"; using Fn = Fn_SetupJoyStick_2; };
    ::System::Void SetupJoyStick_2(::RPG::Client::LittleGame::FiveDim::IFiveDimJoyStickBridge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_SETUPJOYSTICK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::IFiveDimJoyStickBridge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_SETUPJOYSTICK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearJoyStick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearJoyStick { static constexpr ::std::uintptr_t rva = 0xE887330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearJoyStick"; using Fn = Fn_ClearJoyStick; };
    ::System::Void ClearJoyStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_CLEARJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_CLEARJOYSTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xE889090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScreenSizeChanged"; using Fn = Fn_OnScreenSizeChanged; };
    ::System::Void OnScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONSCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMMOVEINPUT_ONSCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFiveDimMoveInput) == 0x68, "MonoFiveDimMoveInput size mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, MoveInputHorizontalAngle) == 0x18, "MonoFiveDimMoveInput.MoveInputHorizontalAngle offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, MoveInputDeadZone) == 0x1C, "MonoFiveDimMoveInput.MoveInputDeadZone offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_InputHandler) == 0x20, "MonoFiveDimMoveInput.m_InputHandler offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_RawInputHandler) == 0x28, "MonoFiveDimMoveInput.m_RawInputHandler offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_JoyStick) == 0x30, "MonoFiveDimMoveInput.m_JoyStick offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_HasJoyStickInput) == 0x38, "MonoFiveDimMoveInput.m_HasJoyStickInput offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_MoveUpAction) == 0x40, "MonoFiveDimMoveInput.m_MoveUpAction offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_MoveDownAction) == 0x48, "MonoFiveDimMoveInput.m_MoveDownAction offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_MoveLeftAction) == 0x50, "MonoFiveDimMoveInput.m_MoveLeftAction offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_MoveRightAction) == 0x58, "MonoFiveDimMoveInput.m_MoveRightAction offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_NeedResetInputDeadZone) == 0x60, "MonoFiveDimMoveInput.m_NeedResetInputDeadZone offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_LastShouldReverseInputDeadZoneCache) == 0x61, "MonoFiveDimMoveInput.m_LastShouldReverseInputDeadZoneCache offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_ShouldReverseInputDeadZone) == 0x62, "MonoFiveDimMoveInput.m_ShouldReverseInputDeadZone offset mismatch");
static_assert(offsetof(MonoFiveDimMoveInput, m_UpdateReverseTime) == 0x64, "MonoFiveDimMoveInput.m_UpdateReverseTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
