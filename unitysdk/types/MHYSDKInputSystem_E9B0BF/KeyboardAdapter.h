#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB81460)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB7F000)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB81470)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x1DB81480)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DB816F0)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x1DB81970)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_REGISTERSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB81BF0)

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct KeyboardAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10233u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_service = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB81460u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DB7F000u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DB81470u;
    static constexpr ::std::uintptr_t kRva_GetKeyDown = 0x1DB81480u;
    static constexpr int kSlot_GetKeyDown = 4;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DB816F0u;
    static constexpr int kSlot_GetKey = 5;
    static constexpr ::std::uintptr_t kRva_GetKeyUp = 0x1DB81970u;
    static constexpr int kSlot_GetKeyUp = 6;
    static constexpr ::std::uintptr_t kRva_RegisterService = 0x1DB81BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyboardAdapter_TypeDefinitionIndex = 10233u;
#pragma pack(push, 1)
class KeyboardAdapter : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::InputSystem::IKeyboardService* m_service; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::InputSystem::KeyboardAdapter** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputSystem::KeyboardAdapter**>(::Il2CppClass::GetStaticFieldFromIndex(KeyboardAdapter_TypeDefinitionIndex, 0x700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB81460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::InputSystem::KeyboardAdapter* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DB7F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::InputSystem::KeyboardAdapter* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::InputSystem::KeyboardAdapter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::InputSystem::KeyboardAdapter*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DB81470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::InputSystem::KeyboardAdapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::InputSystem::KeyboardAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyDown = ::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*);
    struct Hook_GetKeyDown { static constexpr ::std::uintptr_t rva = 0x1DB81480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetKeyDown"; using Fn = Fn_GetKeyDown; };
    ::System::Boolean GetKeyDown(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYDOWN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetKeyDown(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetKey = ::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DB816F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::Boolean GetKey(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetKey(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetKeyUp = ::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*);
    struct Hook_GetKeyUp { static constexpr ::std::uintptr_t rva = 0x1DB81970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetKeyUp"; using Fn = Fn_GetKeyUp; };
    ::System::Boolean GetKeyUp(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetKeyUp(::System::Int32 a1, ::MiHoYo::SDK::InputSystem::KeyType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_RegisterService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyboardService*, const ::MethodInfo*);
    struct Hook_RegisterService { static constexpr ::std::uintptr_t rva = 0x1DB81BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterService"; using Fn = Fn_RegisterService; };
    ::System::Void RegisterService(::MiHoYo::SDK::InputSystem::IKeyboardService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_REGISTERSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyboardService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_REGISTERSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyboardAdapter) == 0x18, "KeyboardAdapter size mismatch");
static_assert(offsetof(KeyboardAdapter, m_service) == 0x10, "KeyboardAdapter.m_service offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
