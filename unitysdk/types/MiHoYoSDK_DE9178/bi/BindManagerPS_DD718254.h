#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindManager_AD29858A.h"

#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGERPS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC0F050)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGERPS_GENERATEACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DC0F1F0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGERPS_GETBINDINGWEBURL_OFFSET UNITYSDK_OFFSET(0x1DC0F3F0)

namespace MiHoYo::SDK::Console::CN {
namespace offsets {
struct BindManagerPS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9240u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC0F050u;
    static constexpr ::std::uintptr_t kRva_GenerateAccessToken = 0x1DC0F1F0u;
    static constexpr int kSlot_GenerateAccessToken = 9;
    static constexpr ::std::uintptr_t kRva_GetBindingWebURL = 0x1DC0F3F0u;
    static constexpr int kSlot_GetBindingWebURL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerPS_TypeDefinitionIndex = 9240u;
#pragma pack(push, 1)
class BindManagerPS : public ::MiHoYo::SDK::Console::CN::BindManager {
public:
    using u_u_c_u_DisplayClass1_0 = ::MiHoYo::SDK::Console::CN::BindManagerPS__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC0F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGERPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGERPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateAccessToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GenerateAccessToken { static constexpr ::std::uintptr_t rva = 0x1DC0F1F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GenerateAccessToken"; using Fn = Fn_GenerateAccessToken; };
    ::System::Void GenerateAccessToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGERPS_GENERATEACCESSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGERPS_GENERATEACCESSTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateAccessToken(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetBindingWebURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindingWebURL { static constexpr ::std::uintptr_t rva = 0x1DC0F3F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetBindingWebURL"; using Fn = Fn_GetBindingWebURL; };
    ::System::String* GetBindingWebURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGERPS_GETBINDINGWEBURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGERPS_GETBINDINGWEBURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBindingWebURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerPS) == 0x70, "BindManagerPS size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::CN
