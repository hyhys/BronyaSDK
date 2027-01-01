#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKINITIALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x21742690)
#define AKINITIALIZER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x21741FA0)
#define AKINITIALIZER_AWAKE_OFFSET UNITYSDK_OFFSET(0x21741FB0)
#define AKINITIALIZER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x217420B0)
#define AKINITIALIZER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x217421B0)
#define AKINITIALIZER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x217422B0)
#define AKINITIALIZER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x21742340)
#define AKINITIALIZER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x21742460)
#define AKINITIALIZER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x217424B0)
#define AKINITIALIZER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x217425A0)

namespace offsets {
struct AkInitializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46838u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitializationSettings = 0x18u;
    static constexpr ::std::uint32_t kStatic_ms_Instance = 0x52830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21742690u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x21741FA0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21741FB0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x217420B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x217421B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x217422B0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0x21742340u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x21742460u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0x217424B0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x217425A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkInitializer_TypeDefinitionIndex = 46838u;
#pragma pack(push, 1)
class AkInitializer : public ::UnityEngine::MonoBehaviour {
public:
    ::AkWwiseInitializationSettings* InitializationSettings; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkInitializer** StaticGet_ms_Instance() noexcept {
        return reinterpret_cast<::AkInitializer**>(::Il2CppClass::GetStaticFieldFromIndex(AkInitializer_TypeDefinitionIndex, 0x52830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21742690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::AkInitializer* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x21741FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::AkInitializer* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkInitializer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21741FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x217420B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x217421B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x217422B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0x21742340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x21742460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0x217424B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x217425A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkInitializer) == 0x20, "AkInitializer size mismatch");
static_assert(offsetof(AkInitializer, InitializationSettings) == 0x18, "AkInitializer.InitializationSettings offset mismatch");
UNITYSDK_DIAG_POP
