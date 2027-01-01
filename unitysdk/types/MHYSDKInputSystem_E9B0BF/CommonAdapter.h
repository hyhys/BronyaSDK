#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

#define MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB7DD20)
#define MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB7DCB0)
#define MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB7DD30)
#define MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_SETINPUTACTIONASSET_OFFSET UNITYSDK_OFFSET(0x1DB7DD40)
#define MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x1DB7DE70)
#define MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETBUTTON_OFFSET UNITYSDK_OFFSET(0x1DB7DFA0)
#define MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETBUTTONUP_OFFSET UNITYSDK_OFFSET(0x1DB7E0D0)
#define MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETTOUCH_OFFSET UNITYSDK_OFFSET(0x1DB7E200)
#define MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_REGISTERSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB7E380)

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct CommonAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10230u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_service = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB7DD20u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DB7DCB0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DB7DD30u;
    static constexpr ::std::uintptr_t kRva_SetInputActionAsset = 0x1DB7DD40u;
    static constexpr ::std::uintptr_t kRva_GetButtonDown = 0x1DB7DE70u;
    static constexpr ::std::uintptr_t kRva_GetButton = 0x1DB7DFA0u;
    static constexpr ::std::uintptr_t kRva_GetButtonUp = 0x1DB7E0D0u;
    static constexpr ::std::uintptr_t kRva_GetTouch = 0x1DB7E200u;
    static constexpr ::std::uintptr_t kRva_RegisterService = 0x1DB7E380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonAdapter_TypeDefinitionIndex = 10230u;
#pragma pack(push, 1)
class CommonAdapter : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::InputSystem::ICommonService* m_service; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::InputSystem::CommonAdapter** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputSystem::CommonAdapter**>(::Il2CppClass::GetStaticFieldFromIndex(CommonAdapter_TypeDefinitionIndex, 0x6C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB7DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::InputSystem::CommonAdapter* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DB7DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::InputSystem::CommonAdapter* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::InputSystem::CommonAdapter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::InputSystem::CommonAdapter*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DB7DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::InputSystem::CommonAdapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::InputSystem::CommonAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetInputActionAsset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetInputActionAsset { static constexpr ::std::uintptr_t rva = 0x1DB7DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputActionAsset"; using Fn = Fn_SetInputActionAsset; };
    ::System::Void SetInputActionAsset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_SETINPUTACTIONASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_SETINPUTACTIONASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetButtonDown = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButtonDown { static constexpr ::std::uintptr_t rva = 0x1DB7DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonDown"; using Fn = Fn_GetButtonDown; };
    ::System::Boolean GetButtonDown(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetButton = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButton { static constexpr ::std::uintptr_t rva = 0x1DB7DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButton"; using Fn = Fn_GetButton; };
    ::System::Boolean GetButton(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetButtonUp = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButtonUp { static constexpr ::std::uintptr_t rva = 0x1DB7E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonUp"; using Fn = Fn_GetButtonUp; };
    ::System::Boolean GetButtonUp(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETBUTTONUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTouch = ::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouch { static constexpr ::std::uintptr_t rva = 0x1DB7E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouch"; using Fn = Fn_GetTouch; };
    ::UnityEngine::Touch GetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETTOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_GETTOUCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::ICommonService*, const ::MethodInfo*);
    struct Hook_RegisterService { static constexpr ::std::uintptr_t rva = 0x1DB7E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterService"; using Fn = Fn_RegisterService; };
    ::System::Void RegisterService(::MiHoYo::SDK::InputSystem::ICommonService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_REGISTERSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::ICommonService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_COMMONADAPTER_REGISTERSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonAdapter) == 0x18, "CommonAdapter size mismatch");
static_assert(offsetof(CommonAdapter, m_service) == 0x10, "CommonAdapter.m_service offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
