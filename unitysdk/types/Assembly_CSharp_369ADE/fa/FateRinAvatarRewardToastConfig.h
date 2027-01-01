#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChooseDeliveryToastConfig.h"

#define RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DC1E0)
#define RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_GET_UIPATH_OFFSET UNITYSDK_OFFSET(0xE2DBD90)
#define RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_GET_UINAME_OFFSET UNITYSDK_OFFSET(0xE2DBE00)
#define RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_GET_UINAMEOFTRIALAVATARDIALOG_OFFSET UNITYSDK_OFFSET(0xE2DBE70)
#define RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_ISTOASTSEEN_OFFSET UNITYSDK_OFFSET(0xE2DBED0)
#define RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_MARKTOASTSEEN_OFFSET UNITYSDK_OFFSET(0xE2DBF30)
#define RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_TRYDELAYTOAST_OFFSET UNITYSDK_OFFSET(0xE2DBF90)
#define RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_ISTRIALAVATARDIALOGONTOP_OFFSET UNITYSDK_OFFSET(0xE2DC030)

namespace RPG::Client {
namespace offsets {
struct FateRinAvatarRewardToastConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66155u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DC1E0u;
    static constexpr ::std::uintptr_t kRva_get_UIPath = 0xE2DBD90u;
    static constexpr int kSlot_get_UIPath = 5;
    static constexpr ::std::uintptr_t kRva_get_UIName = 0xE2DBE00u;
    static constexpr int kSlot_get_UIName = 6;
    static constexpr ::std::uintptr_t kRva_get_u_UINameOfTrialAvatarDialog = 0xE2DBE70u;
    static constexpr ::std::uintptr_t kRva_IsToastSeen = 0xE2DBED0u;
    static constexpr int kSlot_IsToastSeen = 7;
    static constexpr ::std::uintptr_t kRva_MarkToastSeen = 0xE2DBF30u;
    static constexpr int kSlot_MarkToastSeen = 8;
    static constexpr ::std::uintptr_t kRva_TryDelayToast = 0xE2DBF90u;
    static constexpr int kSlot_TryDelayToast = 9;
    static constexpr ::std::uintptr_t kRva_m_IsTrialAvatarDialogOnTop = 0xE2DC030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinAvatarRewardToastConfig_TypeDefinitionIndex = 66155u;
#pragma pack(push, 1)
class FateRinAvatarRewardToastConfig : public ::RPG::Client::ChooseDeliveryToastConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPath { static constexpr ::std::uintptr_t rva = 0xE2DBD90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UIPath"; using Fn = Fn_get_UIPath; };
    ::System::String* get_UIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_GET_UIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_GET_UIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_UIName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIName { static constexpr ::std::uintptr_t rva = 0xE2DBE00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UIName"; using Fn = Fn_get_UIName; };
    ::System::String* get_UIName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_GET_UINAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_GET_UINAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_u_UINameOfTrialAvatarDialog = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_u_UINameOfTrialAvatarDialog { static constexpr ::std::uintptr_t rva = 0xE2DBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UINameOfTrialAvatarDialog"; using Fn = Fn_get_u_UINameOfTrialAvatarDialog; };
    static ::System::String* get_u_UINameOfTrialAvatarDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_GET_UINAMEOFTRIALAVATARDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_GET_UINAMEOFTRIALAVATARDIALOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsToastSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsToastSeen { static constexpr ::std::uintptr_t rva = 0xE2DBED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsToastSeen"; using Fn = Fn_IsToastSeen; };
    ::System::Boolean IsToastSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_ISTOASTSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_ISTOASTSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsToastSeen() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MarkToastSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkToastSeen { static constexpr ::std::uintptr_t rva = 0xE2DBF30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MarkToastSeen"; using Fn = Fn_MarkToastSeen; };
    ::System::Void MarkToastSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_MARKTOASTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_MARKTOASTSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MarkToastSeen() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TryDelayToast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryDelayToast { static constexpr ::std::uintptr_t rva = 0xE2DBF90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TryDelayToast"; using Fn = Fn_TryDelayToast; };
    ::System::Boolean TryDelayToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_TRYDELAYTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_TRYDELAYTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryDelayToast() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_IsTrialAvatarDialogOnTop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTrialAvatarDialogOnTop { static constexpr ::std::uintptr_t rva = 0xE2DC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTrialAvatarDialogOnTop"; using Fn = Fn_m_IsTrialAvatarDialogOnTop; };
    ::System::Boolean m_IsTrialAvatarDialogOnTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_ISTRIALAVATARDIALOGONTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINAVATARREWARDTOASTCONFIG_ISTRIALAVATARDIALOGONTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinAvatarRewardToastConfig) == 0x10, "FateRinAvatarRewardToastConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
