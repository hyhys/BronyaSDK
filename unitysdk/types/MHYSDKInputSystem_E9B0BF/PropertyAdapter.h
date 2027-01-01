#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB81C30)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB7F330)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB81C40)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_REGISTERSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB81C50)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x1DB802F0)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETMOUSESCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x1DB804C0)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETIMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x1DB80670)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_SETIMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x1DB80820)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETTOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x1DB809D0)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETSIMULATEMOUSEWITHTOUCHES_OFFSET UNITYSDK_OFFSET(0x1DB80B80)
#define MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_SETSIMULATEMOUSEWITHTOUCHES_OFFSET UNITYSDK_OFFSET(0x1DB80D30)

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct PropertyAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10235u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_service = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB81C30u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DB7F330u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DB81C40u;
    static constexpr ::std::uintptr_t kRva_RegisterService = 0x1DB81C50u;
    static constexpr ::std::uintptr_t kRva_GetMousePosition = 0x1DB802F0u;
    static constexpr ::std::uintptr_t kRva_GetMouseScrollDelta = 0x1DB804C0u;
    static constexpr ::std::uintptr_t kRva_GetImeCompositionMode = 0x1DB80670u;
    static constexpr ::std::uintptr_t kRva_SetImeCompositionMode = 0x1DB80820u;
    static constexpr ::std::uintptr_t kRva_GetTouchCount = 0x1DB809D0u;
    static constexpr ::std::uintptr_t kRva_GetSimulateMouseWithTouches = 0x1DB80B80u;
    static constexpr ::std::uintptr_t kRva_SetSimulateMouseWithTouches = 0x1DB80D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyAdapter_TypeDefinitionIndex = 10235u;
#pragma pack(push, 1)
class PropertyAdapter : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::InputSystem::IPropertyService* m_service; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::InputSystem::PropertyAdapter** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputSystem::PropertyAdapter**>(::Il2CppClass::GetStaticFieldFromIndex(PropertyAdapter_TypeDefinitionIndex, 0x720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB81C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::InputSystem::PropertyAdapter* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DB7F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::InputSystem::PropertyAdapter* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::InputSystem::PropertyAdapter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::InputSystem::PropertyAdapter*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DB81C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::InputSystem::PropertyAdapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::InputSystem::PropertyAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IPropertyService*, const ::MethodInfo*);
    struct Hook_RegisterService { static constexpr ::std::uintptr_t rva = 0x1DB81C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterService"; using Fn = Fn_RegisterService; };
    ::System::Void RegisterService(::MiHoYo::SDK::InputSystem::IPropertyService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_REGISTERSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IPropertyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_REGISTERSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMousePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMousePosition { static constexpr ::std::uintptr_t rva = 0x1DB802F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMousePosition"; using Fn = Fn_GetMousePosition; };
    ::UnityEngine::Vector3 GetMousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETMOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMouseScrollDelta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMouseScrollDelta { static constexpr ::std::uintptr_t rva = 0x1DB804C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseScrollDelta"; using Fn = Fn_GetMouseScrollDelta; };
    ::UnityEngine::Vector2 GetMouseScrollDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETMOUSESCROLLDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETMOUSESCROLLDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetImeCompositionMode = ::UnityEngine::IMECompositionMode (*)(void*, const ::MethodInfo*);
    struct Hook_GetImeCompositionMode { static constexpr ::std::uintptr_t rva = 0x1DB80670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetImeCompositionMode"; using Fn = Fn_GetImeCompositionMode; };
    ::UnityEngine::IMECompositionMode GetImeCompositionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETIMECOMPOSITIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::IMECompositionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETIMECOMPOSITIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetImeCompositionMode = ::System::Void (*)(void*, ::UnityEngine::IMECompositionMode, const ::MethodInfo*);
    struct Hook_SetImeCompositionMode { static constexpr ::std::uintptr_t rva = 0x1DB80820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetImeCompositionMode"; using Fn = Fn_SetImeCompositionMode; };
    ::System::Void SetImeCompositionMode(::UnityEngine::IMECompositionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_SETIMECOMPOSITIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::IMECompositionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_SETIMECOMPOSITIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTouchCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTouchCount { static constexpr ::std::uintptr_t rva = 0x1DB809D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouchCount"; using Fn = Fn_GetTouchCount; };
    ::System::Int32 GetTouchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETTOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETTOUCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSimulateMouseWithTouches = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetSimulateMouseWithTouches { static constexpr ::std::uintptr_t rva = 0x1DB80B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimulateMouseWithTouches"; using Fn = Fn_GetSimulateMouseWithTouches; };
    ::System::Boolean GetSimulateMouseWithTouches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETSIMULATEMOUSEWITHTOUCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_GETSIMULATEMOUSEWITHTOUCHES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSimulateMouseWithTouches = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSimulateMouseWithTouches { static constexpr ::std::uintptr_t rva = 0x1DB80D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSimulateMouseWithTouches"; using Fn = Fn_SetSimulateMouseWithTouches; };
    ::System::Void SetSimulateMouseWithTouches(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_SETSIMULATEMOUSEWITHTOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_PROPERTYADAPTER_SETSIMULATEMOUSEWITHTOUCHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyAdapter) == 0x18, "PropertyAdapter size mismatch");
static_assert(offsetof(PropertyAdapter, m_service) == 0x10, "PropertyAdapter.m_service offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
