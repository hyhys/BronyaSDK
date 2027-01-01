#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DirectDeliveryNoticeToastConfig.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCDEF0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_GET_UIPATH_OFFSET UNITYSDK_OFFSET(0xDFCDB60)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_GET_UINAME_OFFSET UNITYSDK_OFFSET(0xDFCDBD0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_GET_UINAMEOFTRIALAVATARDIALOG_OFFSET UNITYSDK_OFFSET(0xDFCDC40)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_TRYDELAYTOAST_OFFSET UNITYSDK_OFFSET(0xDFCDCA0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_ISTRIALAVATARDIALOGONTOP_OFFSET UNITYSDK_OFFSET(0xDFCDD40)

namespace RPG::Client {
namespace offsets {
struct DirectDeliveryNoticeFateAvatarRewardToastConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66210u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCDEF0u;
    static constexpr ::std::uintptr_t kRva_get_UIPath = 0xDFCDB60u;
    static constexpr int kSlot_get_UIPath = 5;
    static constexpr ::std::uintptr_t kRva_get_UIName = 0xDFCDBD0u;
    static constexpr int kSlot_get_UIName = 6;
    static constexpr ::std::uintptr_t kRva_get_u_UINameOfTrialAvatarDialog = 0xDFCDC40u;
    static constexpr ::std::uintptr_t kRva_TryDelayToast = 0xDFCDCA0u;
    static constexpr int kSlot_TryDelayToast = 8;
    static constexpr ::std::uintptr_t kRva_m_IsTrialAvatarDialogOnTop = 0xDFCDD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryNoticeFateAvatarRewardToastConfig_TypeDefinitionIndex = 66210u;
#pragma pack(push, 1)
class DirectDeliveryNoticeFateAvatarRewardToastConfig : public ::RPG::Client::DirectDeliveryNoticeToastConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPath { static constexpr ::std::uintptr_t rva = 0xDFCDB60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UIPath"; using Fn = Fn_get_UIPath; };
    ::System::String* get_UIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_GET_UIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_GET_UIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_UIName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIName { static constexpr ::std::uintptr_t rva = 0xDFCDBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UIName"; using Fn = Fn_get_UIName; };
    ::System::String* get_UIName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_GET_UINAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_GET_UINAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_u_UINameOfTrialAvatarDialog = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_u_UINameOfTrialAvatarDialog { static constexpr ::std::uintptr_t rva = 0xDFCDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UINameOfTrialAvatarDialog"; using Fn = Fn_get_u_UINameOfTrialAvatarDialog; };
    static ::System::String* get_u_UINameOfTrialAvatarDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_GET_UINAMEOFTRIALAVATARDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_GET_UINAMEOFTRIALAVATARDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryDelayToast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryDelayToast { static constexpr ::std::uintptr_t rva = 0xDFCDCA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TryDelayToast"; using Fn = Fn_TryDelayToast; };
    ::System::Boolean TryDelayToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_TRYDELAYTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_TRYDELAYTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryDelayToast() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_IsTrialAvatarDialogOnTop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTrialAvatarDialogOnTop { static constexpr ::std::uintptr_t rva = 0xDFCDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTrialAvatarDialogOnTop"; using Fn = Fn_m_IsTrialAvatarDialogOnTop; };
    ::System::Boolean m_IsTrialAvatarDialogOnTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_ISTRIALAVATARDIALOGONTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEFATEAVATARREWARDTOASTCONFIG_ISTRIALAVATARDIALOGONTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryNoticeFateAvatarRewardToastConfig) == 0x10, "DirectDeliveryNoticeFateAvatarRewardToastConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
