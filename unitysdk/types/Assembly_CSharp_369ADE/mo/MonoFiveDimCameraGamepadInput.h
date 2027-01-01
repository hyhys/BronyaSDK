#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0xE884770)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_ENABLEINPUT_OFFSET UNITYSDK_OFFSET(0xE883E60)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE883F50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_UPDATEGAMEPADINPUT_OFFSET UNITYSDK_OFFSET(0xE883FB0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_STARTINPUT_OFFSET UNITYSDK_OFFSET(0xE884610)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_STOPINPUT_OFFSET UNITYSDK_OFFSET(0xE883F00)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_TRIGGERMOVEMENT_OFFSET UNITYSDK_OFFSET(0xE884660)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_GETINCONTROLRIGHTSTICKINPUTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE884100)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_GET_MOVEINPUTDEADZONE_OFFSET UNITYSDK_OFFSET(0xE8846D0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct MonoFiveDimCameraGamepadInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80811u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsInput = 0x18u;
    static constexpr ::std::size_t kField_m_IsEnable = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE884770u;
    static constexpr ::std::uintptr_t kRva_EnableInput = 0xE883E60u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE883F50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGamePadInput = 0xE883FB0u;
    static constexpr ::std::uintptr_t kRva_m_StartInput = 0xE884610u;
    static constexpr ::std::uintptr_t kRva_m_StopInput = 0xE883F00u;
    static constexpr ::std::uintptr_t kRva_m_TriggerMovement = 0xE884660u;
    static constexpr ::std::uintptr_t kRva_m_GetIncontrolRightStickInputDirection = 0xE884100u;
    static constexpr ::std::uintptr_t kRva_get_u_MoveInputDeadZone = 0xE8846D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFiveDimCameraGamepadInput_TypeDefinitionIndex = 80811u;
#pragma pack(push, 1)
class MonoFiveDimCameraGamepadInput : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IsInput; // 0x18
    ::System::Boolean m_IsEnable; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE884770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableInput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableInput { static constexpr ::std::uintptr_t rva = 0xE883E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableInput"; using Fn = Fn_EnableInput; };
    ::System::Void EnableInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_ENABLEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_ENABLEINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE883F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateGamePadInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateGamePadInput { static constexpr ::std::uintptr_t rva = 0xE883FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGamePadInput"; using Fn = Fn_m_UpdateGamePadInput; };
    ::System::Void m_UpdateGamePadInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_UPDATEGAMEPADINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_UPDATEGAMEPADINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartInput { static constexpr ::std::uintptr_t rva = 0xE884610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartInput"; using Fn = Fn_m_StartInput; };
    ::System::Void m_StartInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_STARTINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_STARTINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StopInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopInput { static constexpr ::std::uintptr_t rva = 0xE883F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopInput"; using Fn = Fn_m_StopInput; };
    ::System::Void m_StopInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_STOPINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_STOPINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerMovement = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_TriggerMovement { static constexpr ::std::uintptr_t rva = 0xE884660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerMovement"; using Fn = Fn_m_TriggerMovement; };
    ::System::Void m_TriggerMovement(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_TRIGGERMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_TRIGGERMOVEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIncontrolRightStickInputDirection = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIncontrolRightStickInputDirection { static constexpr ::std::uintptr_t rva = 0xE884100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIncontrolRightStickInputDirection"; using Fn = Fn_m_GetIncontrolRightStickInputDirection; };
    ::UnityEngine::Vector2 m_GetIncontrolRightStickInputDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_GETINCONTROLRIGHTSTICKINPUTDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_GETINCONTROLRIGHTSTICKINPUTDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MoveInputDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MoveInputDeadZone { static constexpr ::std::uintptr_t rva = 0xE8846D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MoveInputDeadZone"; using Fn = Fn_get_u_MoveInputDeadZone; };
    ::System::Single get_u_MoveInputDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_GET_MOVEINPUTDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MONOFIVEDIMCAMERAGAMEPADINPUT_GET_MOVEINPUTDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFiveDimCameraGamepadInput) == 0x20, "MonoFiveDimCameraGamepadInput size mismatch");
static_assert(offsetof(MonoFiveDimCameraGamepadInput, m_IsInput) == 0x18, "MonoFiveDimCameraGamepadInput.m_IsInput offset mismatch");
static_assert(offsetof(MonoFiveDimCameraGamepadInput, m_IsEnable) == 0x19, "MonoFiveDimCameraGamepadInput.m_IsEnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
