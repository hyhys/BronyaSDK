#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCDF00)
#define RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_GET_FUNCNAME_OFFSET UNITYSDK_OFFSET(0xDFD0230)
#define RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_TRYDELAYNOTICE_OFFSET UNITYSDK_OFFSET(0xDFD02A0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_TRYDELAYTOAST_OFFSET UNITYSDK_OFFSET(0xDFD02F0)

namespace RPG::Client {
namespace offsets {
struct DirectDeliveryNoticeToastConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCDF00u;
    static constexpr ::std::uintptr_t kRva_get_FuncName = 0xDFD0230u;
    static constexpr int kSlot_get_FuncName = 4;
    static constexpr ::std::uintptr_t kRva_TryDelayNotice = 0xDFD02A0u;
    static constexpr int kSlot_TryDelayNotice = 7;
    static constexpr ::std::uintptr_t kRva_TryDelayToast = 0xDFD02F0u;
    static constexpr int kSlot_TryDelayToast = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryNoticeToastConfig_TypeDefinitionIndex = 66208u;
#pragma pack(push, 1)
class DirectDeliveryNoticeToastConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncName { static constexpr ::std::uintptr_t rva = 0xDFD0230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FuncName"; using Fn = Fn_get_FuncName; };
    ::System::String* get_FuncName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_GET_FUNCNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_GET_FUNCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FuncName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryDelayNotice = ::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_TryDelayNotice { static constexpr ::std::uintptr_t rva = 0xDFD02A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TryDelayNotice"; using Fn = Fn_TryDelayNotice; };
    ::System::Boolean TryDelayNotice(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_TRYDELAYNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_TRYDELAYNOTICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryDelayNotice(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_TryDelayToast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryDelayToast { static constexpr ::std::uintptr_t rva = 0xDFD02F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TryDelayToast"; using Fn = Fn_TryDelayToast; };
    ::System::Boolean TryDelayToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_TRYDELAYTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICETOASTCONFIG_TRYDELAYTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryDelayToast() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryNoticeToastConfig) == 0x10, "DirectDeliveryNoticeToastConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
