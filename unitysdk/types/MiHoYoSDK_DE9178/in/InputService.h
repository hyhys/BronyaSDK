#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_INPUTSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE402A0)
#define MIHOYO_SDK_INPUTSERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE40350)
#define MIHOYO_SDK_INPUTSERVICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE06880)
#define MIHOYO_SDK_INPUTSERVICE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE402B0)
#define MIHOYO_SDK_INPUTSERVICE_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x1DE06930)
#define MIHOYO_SDK_INPUTSERVICE_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DE402F0)
#define MIHOYO_SDK_INPUTSERVICE_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x1DE40320)

namespace MiHoYo::SDK {
namespace offsets {
struct InputService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8000u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x49A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE402A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE40350u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DE06880u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DE402B0u;
    static constexpr ::std::uintptr_t kRva_GetKeyDown = 0x1DE06930u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DE402F0u;
    static constexpr ::std::uintptr_t kRva_GetKeyUp = 0x1DE40320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputService_TypeDefinitionIndex = 8000u;
#pragma pack(push, 1)
class InputService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::InputService** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputService**>(::Il2CppClass::GetStaticFieldFromIndex(InputService_TypeDefinitionIndex, 0x49A30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE402A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE40350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSERVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSERVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::InputService* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DE06880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::InputService* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSERVICE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::InputService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSERVICE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::InputService*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DE402B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::InputService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSERVICE_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::InputService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSERVICE_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyDown = ::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyDown { static constexpr ::std::uintptr_t rva = 0x1DE06930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyDown"; using Fn = Fn_GetKeyDown; };
    ::System::Boolean GetKeyDown(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSERVICE_GETKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSERVICE_GETKEYDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKey = ::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DE402F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::Boolean GetKey(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSERVICE_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSERVICE_GETKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeyUp = ::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyUp { static constexpr ::std::uintptr_t rva = 0x1DE40320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyUp"; using Fn = Fn_GetKeyUp; };
    ::System::Boolean GetKeyUp(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSERVICE_GETKEYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSERVICE_GETKEYUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputService) == 0x10, "InputService size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
