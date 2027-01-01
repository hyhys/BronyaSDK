#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DirectDeliveryNoticeToastConfig.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD0220)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_GET_UIPATH_OFFSET UNITYSDK_OFFSET(0xDFD0160)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_GET_UINAME_OFFSET UNITYSDK_OFFSET(0xDFD01A0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_GET_BINDERPATH_OFFSET UNITYSDK_OFFSET(0xDFD01E0)

namespace RPG::Client {
namespace offsets {
struct DirectDeliveryNoticeRewardToastConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66211u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BinderPath = 0x10u;
    static constexpr ::std::size_t kField_m_UIName = 0x18u;
    static constexpr ::std::size_t kField_m_UIPath = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD0220u;
    static constexpr ::std::uintptr_t kRva_get_UIPath = 0xDFD0160u;
    static constexpr int kSlot_get_UIPath = 5;
    static constexpr ::std::uintptr_t kRva_get_UIName = 0xDFD01A0u;
    static constexpr int kSlot_get_UIName = 6;
    static constexpr ::std::uintptr_t kRva_get_BinderPath = 0xDFD01E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryNoticeRewardToastConfig_TypeDefinitionIndex = 66211u;
#pragma pack(push, 1)
class DirectDeliveryNoticeRewardToastConfig : public ::RPG::Client::DirectDeliveryNoticeToastConfig {
public:
    ::System::String* m_BinderPath; // 0x10
    ::System::String* m_UIName; // 0x18
    ::System::String* m_UIPath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_UIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPath { static constexpr ::std::uintptr_t rva = 0xDFD0160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UIPath"; using Fn = Fn_get_UIPath; };
    ::System::String* get_UIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_GET_UIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_GET_UIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_UIName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIName { static constexpr ::std::uintptr_t rva = 0xDFD01A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UIName"; using Fn = Fn_get_UIName; };
    ::System::String* get_UIName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_GET_UINAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_GET_UINAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_BinderPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BinderPath { static constexpr ::std::uintptr_t rva = 0xDFD01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BinderPath"; using Fn = Fn_get_BinderPath; };
    ::System::String* get_BinderPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_GET_BINDERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEREWARDTOASTCONFIG_GET_BINDERPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryNoticeRewardToastConfig) == 0x28, "DirectDeliveryNoticeRewardToastConfig size mismatch");
static_assert(offsetof(DirectDeliveryNoticeRewardToastConfig, m_BinderPath) == 0x10, "DirectDeliveryNoticeRewardToastConfig.m_BinderPath offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeRewardToastConfig, m_UIName) == 0x18, "DirectDeliveryNoticeRewardToastConfig.m_UIName offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeRewardToastConfig, m_UIPath) == 0x20, "DirectDeliveryNoticeRewardToastConfig.m_UIPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
