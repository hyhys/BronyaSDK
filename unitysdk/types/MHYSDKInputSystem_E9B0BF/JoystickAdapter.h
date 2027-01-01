#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB810A0)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB7EEC0)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB810B0)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x1DB810C0)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DB811F0)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x1DB81320)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_REGISTERSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB81450)

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct JoystickAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10232u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_service = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB810A0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DB7EEC0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DB810B0u;
    static constexpr ::std::uintptr_t kRva_GetKeyDown = 0x1DB810C0u;
    static constexpr int kSlot_GetKeyDown = 4;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DB811F0u;
    static constexpr int kSlot_GetKey = 5;
    static constexpr ::std::uintptr_t kRva_GetKeyUp = 0x1DB81320u;
    static constexpr int kSlot_GetKeyUp = 6;
    static constexpr ::std::uintptr_t kRva_RegisterService = 0x1DB81450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JoystickAdapter_TypeDefinitionIndex = 10232u;
#pragma pack(push, 1)
class JoystickAdapter : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::InputSystem::IJoystickService* m_service; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::InputSystem::JoystickAdapter** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputSystem::JoystickAdapter**>(::Il2CppClass::GetStaticFieldFromIndex(JoystickAdapter_TypeDefinitionIndex, 0x6F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB810A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::InputSystem::JoystickAdapter* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DB7EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::InputSystem::JoystickAdapter* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::InputSystem::JoystickAdapter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::InputSystem::JoystickAdapter*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DB810B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::InputSystem::JoystickAdapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::InputSystem::JoystickAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyDown = ::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*);
    struct Hook_GetKeyDown { static constexpr ::std::uintptr_t rva = 0x1DB810C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetKeyDown"; using Fn = Fn_GetKeyDown; };
    ::System::Boolean GetKeyDown(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYDOWN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetKeyDown(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetKey = ::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DB811F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::Boolean GetKey(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetKey(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetKeyUp = ::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*);
    struct Hook_GetKeyUp { static constexpr ::std::uintptr_t rva = 0x1DB81320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetKeyUp"; using Fn = Fn_GetKeyUp; };
    ::System::Boolean GetKeyUp(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetKeyUp(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_RegisterService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IJoystickService*, const ::MethodInfo*);
    struct Hook_RegisterService { static constexpr ::std::uintptr_t rva = 0x1DB81450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterService"; using Fn = Fn_RegisterService; };
    ::System::Void RegisterService(::MiHoYo::SDK::InputSystem::IJoystickService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_REGISTERSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IJoystickService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_REGISTERSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JoystickAdapter) == 0x18, "JoystickAdapter size mismatch");
static_assert(offsetof(JoystickAdapter, m_service) == 0x10, "JoystickAdapter.m_service offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
