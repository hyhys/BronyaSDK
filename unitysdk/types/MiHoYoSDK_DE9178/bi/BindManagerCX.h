#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindManager_3EB205F0.h"

#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC65370)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_GENERATEACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DC65530)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_PERFORMBINDINGFLOW_OFFSET UNITYSDK_OFFSET(0x1DC65730)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_GETBINDINGWEBURL_OFFSET UNITYSDK_OFFSET(0x1DC65890)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_REACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC65C00)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct BindManagerCX_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9197u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC65370u;
    static constexpr ::std::uintptr_t kRva_GenerateAccessToken = 0x1DC65530u;
    static constexpr int kSlot_GenerateAccessToken = 9;
    static constexpr ::std::uintptr_t kRva_PerformBindingFlow = 0x1DC65730u;
    static constexpr int kSlot_PerformBindingFlow = 5;
    static constexpr ::std::uintptr_t kRva_GetBindingWebURL = 0x1DC65890u;
    static constexpr int kSlot_GetBindingWebURL = 10;
    static constexpr ::std::uintptr_t kRva_ReactivateAccount = 0x1DC65C00u;
    static constexpr int kSlot_ReactivateAccount = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerCX_TypeDefinitionIndex = 9197u;
#pragma pack(push, 1)
class BindManagerCX : public ::MiHoYo::SDK::Console::OS::BindManager {
public:
    using u_u_c_u_DisplayClass3_0 = ::MiHoYo::SDK::Console::OS::BindManagerCX__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::Console::OS::BindManagerCX__u_u_c_u_DisplayClass4_0;
    using u_u_c = ::MiHoYo::SDK::Console::OS::BindManagerCX__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC65370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateAccessToken = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateAccessToken { static constexpr ::std::uintptr_t rva = 0x1DC65530u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GenerateAccessToken"; using Fn = Fn_GenerateAccessToken; };
    ::System::Void GenerateAccessToken(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_GENERATEACCESSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_GENERATEACCESSTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateAccessToken(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_PerformBindingFlow = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PerformBindingFlow { static constexpr ::std::uintptr_t rva = 0x1DC65730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PerformBindingFlow"; using Fn = Fn_PerformBindingFlow; };
    ::System::Void PerformBindingFlow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_PERFORMBINDINGFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_PERFORMBINDINGFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PerformBindingFlow(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetBindingWebURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindingWebURL { static constexpr ::std::uintptr_t rva = 0x1DC65890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetBindingWebURL"; using Fn = Fn_GetBindingWebURL; };
    ::System::String* GetBindingWebURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_GETBINDINGWEBURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_GETBINDINGWEBURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBindingWebURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ReactivateAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DC65C00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReactivateAccount"; using Fn = Fn_ReactivateAccount; };
    ::System::Void ReactivateAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_REACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_REACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReactivateAccount() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerCX) == 0x98, "BindManagerCX size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
