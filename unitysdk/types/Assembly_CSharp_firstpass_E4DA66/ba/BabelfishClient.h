#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BABELFISHCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB8F4DC0)
#define MIHOYO_SDK_BABELFISHCLIENT_SETCONFIGURL_OFFSET UNITYSDK_OFFSET(0xB8F3C90)
#define MIHOYO_SDK_BABELFISHCLIENT_SETTRANSLATEURL_OFFSET UNITYSDK_OFFSET(0xB8F3CA0)
#define MIHOYO_SDK_BABELFISHCLIENT_SETMACHINETRANSLATEURL_OFFSET UNITYSDK_OFFSET(0xB8F3CB0)
#define MIHOYO_SDK_BABELFISHCLIENT_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xB8F3CC0)
#define MIHOYO_SDK_BABELFISHCLIENT_TRANSLATE_OFFSET UNITYSDK_OFFSET(0xB8F3F80)
#define MIHOYO_SDK_BABELFISHCLIENT_MACHINETRANSLATE_OFFSET UNITYSDK_OFFSET(0xB8F4790)

namespace MiHoYo::SDK {
namespace offsets {
struct BabelfishClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48433u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__configUrl = 0x10u;
    static constexpr ::std::size_t kField__machineTranslateUrl = 0x18u;
    static constexpr ::std::size_t kField__translateUrl = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8F4DC0u;
    static constexpr ::std::uintptr_t kRva_SetConfigUrl = 0xB8F3C90u;
    static constexpr ::std::uintptr_t kRva_SetTranslateUrl = 0xB8F3CA0u;
    static constexpr ::std::uintptr_t kRva_SetMachineTranslateUrl = 0xB8F3CB0u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xB8F3CC0u;
    static constexpr ::std::uintptr_t kRva_Translate = 0xB8F3F80u;
    static constexpr ::std::uintptr_t kRva_MachineTranslate = 0xB8F4790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BabelfishClient_TypeDefinitionIndex = 48433u;
#pragma pack(push, 1)
class BabelfishClient : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::BabelfishClient__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::BabelfishClient__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::BabelfishClient__u_u_c_u_DisplayClass15_0;
    ::System::String* _configUrl; // 0x10
    ::System::String* _machineTranslateUrl; // 0x18
    ::System::String* _translateUrl; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8F4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetConfigUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetConfigUrl { static constexpr ::std::uintptr_t rva = 0xB8F3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigUrl"; using Fn = Fn_SetConfigUrl; };
    ::System::Void SetConfigUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_SETCONFIGURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_SETCONFIGURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTranslateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTranslateUrl { static constexpr ::std::uintptr_t rva = 0xB8F3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTranslateUrl"; using Fn = Fn_SetTranslateUrl; };
    ::System::Void SetTranslateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_SETTRANSLATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_SETTRANSLATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMachineTranslateUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetMachineTranslateUrl { static constexpr ::std::uintptr_t rva = 0xB8F3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMachineTranslateUrl"; using Fn = Fn_SetMachineTranslateUrl; };
    ::System::Void SetMachineTranslateUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_SETMACHINETRANSLATEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_SETMACHINETRANSLATEURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConfig = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xB8F3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::System::Void GetConfig(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_GETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_GETCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Translate = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_Translate { static constexpr ::std::uintptr_t rva = 0xB8F3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Translate"; using Fn = Fn_Translate; };
    ::System::Void Translate(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::MiHoYo::SDK::JSONArray* a7, ::System::String* a8, ::System::String* a9, ::System::String* a10, ::System::String* a11, ::System::Boolean a12, ::Il2CppObject* a13, ::Il2CppObject* a14, ::System::Single a15, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_TRANSLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_TRANSLATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, sdk_method_info);
    }
    using Fn_MachineTranslate = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_MachineTranslate { static constexpr ::std::uintptr_t rva = 0xB8F4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MachineTranslate"; using Fn = Fn_MachineTranslate; };
    ::System::Void MachineTranslate(::System::String* a1, ::MiHoYo::SDK::JSONArray* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::Boolean a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::System::Single a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BABELFISHCLIENT_MACHINETRANSLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BABELFISHCLIENT_MACHINETRANSLATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BabelfishClient) == 0x28, "BabelfishClient size mismatch");
static_assert(offsetof(BabelfishClient, _configUrl) == 0x10, "BabelfishClient._configUrl offset mismatch");
static_assert(offsetof(BabelfishClient, _machineTranslateUrl) == 0x18, "BabelfishClient._machineTranslateUrl offset mismatch");
static_assert(offsetof(BabelfishClient, _translateUrl) == 0x20, "BabelfishClient._translateUrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
