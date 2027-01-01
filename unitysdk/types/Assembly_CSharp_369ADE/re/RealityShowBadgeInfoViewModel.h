#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD77EF70)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET UNITYSDK_OFFSET(0xD77F370)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET UNITYSDK_OFFSET(0xD77F3D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_BADGENAME_OFFSET UNITYSDK_OFFSET(0xD77F430)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_BADGEDESC_OFFSET UNITYSDK_OFFSET(0xD77F440)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_CONDITIONTEXT_OFFSET UNITYSDK_OFFSET(0xD77F450)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD77F460)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD77F470)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_PROGRESSRATIO_OFFSET UNITYSDK_OFFSET(0xD77F480)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_ISOBTAINED_OFFSET UNITYSDK_OFFSET(0xD77F490)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD77F4A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xD77F510)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowBadgeInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87558u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_OnActivityClose = 0x28u;
    static constexpr ::std::size_t kField_m_ConditionText_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x40u;
    static constexpr ::std::size_t kField_m_IsObtained_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_TotalProgress_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ProgressRatio_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_BadgeDesc_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_BadgeName_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77EF70u;
    static constexpr ::std::uintptr_t kRva_add_OnActivityClose = 0xD77F370u;
    static constexpr int kSlot_add_OnActivityClose = 13;
    static constexpr ::std::uintptr_t kRva_remove_OnActivityClose = 0xD77F3D0u;
    static constexpr int kSlot_remove_OnActivityClose = 14;
    static constexpr ::std::uintptr_t kRva_get_BadgeName = 0xD77F430u;
    static constexpr int kSlot_get_BadgeName = 6;
    static constexpr ::std::uintptr_t kRva_get_BadgeDesc = 0xD77F440u;
    static constexpr int kSlot_get_BadgeDesc = 7;
    static constexpr ::std::uintptr_t kRva_get_ConditionText = 0xD77F450u;
    static constexpr int kSlot_get_ConditionText = 8;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xD77F460u;
    static constexpr int kSlot_get_Progress = 9;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xD77F470u;
    static constexpr int kSlot_get_TotalProgress = 10;
    static constexpr ::std::uintptr_t kRva_get_ProgressRatio = 0xD77F480u;
    static constexpr int kSlot_get_ProgressRatio = 11;
    static constexpr ::std::uintptr_t kRva_get_IsObtained = 0xD77F490u;
    static constexpr int kSlot_get_IsObtained = 12;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD77F4A0u;
    static constexpr int kSlot_Dispose = 15;
    static constexpr ::std::uintptr_t kRva_m_OnActivityCloseMessage = 0xD77F510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowBadgeInfoViewModel_TypeDefinitionIndex = 87558u;
#pragma pack(push, 1)
class RealityShowBadgeInfoViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::System::Action* OnActivityClose; // 0x28
    ::RPG::Client::TextID m_ConditionText_k_u_BackingField; // 0x30
    ::System::Boolean m_IsDisposed; // 0x40
    ::System::Boolean m_IsObtained_k_u_BackingField; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 m_TotalProgress_k_u_BackingField; // 0x44
    ::System::Single m_ProgressRatio_k_u_BackingField; // 0x48
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x4C
    ::RPG::Client::TextID m_BadgeDesc_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_BadgeName_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LHHBMBIDKIC*, ::MINAKLCBJMO*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LHHBMBIDKIC* a1, ::MINAKLCBJMO* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHBMBIDKIC*, ::MINAKLCBJMO*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_add_OnActivityClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnActivityClose { static constexpr ::std::uintptr_t rva = 0xD77F370u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_OnActivityClose"; using Fn = Fn_add_OnActivityClose; };
    ::System::Void add_OnActivityClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnActivityClose(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_OnActivityClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnActivityClose { static constexpr ::std::uintptr_t rva = 0xD77F3D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_OnActivityClose"; using Fn = Fn_remove_OnActivityClose; };
    ::System::Void remove_OnActivityClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnActivityClose(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_BadgeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeName { static constexpr ::std::uintptr_t rva = 0xD77F430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BadgeName"; using Fn = Fn_get_BadgeName; };
    ::RPG::Client::TextID get_BadgeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_BADGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_BADGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BadgeName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_BadgeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeDesc { static constexpr ::std::uintptr_t rva = 0xD77F440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BadgeDesc"; using Fn = Fn_get_BadgeDesc; };
    ::RPG::Client::TextID get_BadgeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_BADGEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_BADGEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BadgeDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ConditionText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionText { static constexpr ::std::uintptr_t rva = 0xD77F450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ConditionText"; using Fn = Fn_get_ConditionText; };
    ::RPG::Client::TextID get_ConditionText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_CONDITIONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_CONDITIONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ConditionText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xD77F460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Progress() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD77F470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TotalProgress() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ProgressRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressRatio { static constexpr ::std::uintptr_t rva = 0xD77F480u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ProgressRatio"; using Fn = Fn_get_ProgressRatio; };
    ::System::Single get_ProgressRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_PROGRESSRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_PROGRESSRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ProgressRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsObtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsObtained { static constexpr ::std::uintptr_t rva = 0xD77F490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsObtained"; using Fn = Fn_get_IsObtained; };
    ::System::Boolean get_IsObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_ISOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_GET_ISOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsObtained() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD77F4A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_OnActivityCloseMessage = ::System::Void (*)(void*, ::KLIEPBLDOHF*, const ::MethodInfo*);
    struct Hook_m_OnActivityCloseMessage { static constexpr ::std::uintptr_t rva = 0xD77F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityCloseMessage"; using Fn = Fn_m_OnActivityCloseMessage; };
    ::System::Void m_OnActivityCloseMessage(::KLIEPBLDOHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLIEPBLDOHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBADGEINFOVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowBadgeInfoViewModel) == 0x70, "RealityShowBadgeInfoViewModel size mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, m_Messenger) == 0x20, "RealityShowBadgeInfoViewModel.m_Messenger offset mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, OnActivityClose) == 0x28, "RealityShowBadgeInfoViewModel.OnActivityClose offset mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, m_ConditionText_k_u_BackingField) == 0x30, "RealityShowBadgeInfoViewModel.m_ConditionText_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, m_IsDisposed) == 0x40, "RealityShowBadgeInfoViewModel.m_IsDisposed offset mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, m_IsObtained_k_u_BackingField) == 0x41, "RealityShowBadgeInfoViewModel.m_IsObtained_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, m_TotalProgress_k_u_BackingField) == 0x44, "RealityShowBadgeInfoViewModel.m_TotalProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, m_ProgressRatio_k_u_BackingField) == 0x48, "RealityShowBadgeInfoViewModel.m_ProgressRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, m_Progress_k_u_BackingField) == 0x4C, "RealityShowBadgeInfoViewModel.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, m_BadgeDesc_k_u_BackingField) == 0x50, "RealityShowBadgeInfoViewModel.m_BadgeDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBadgeInfoViewModel, m_BadgeName_k_u_BackingField) == 0x60, "RealityShowBadgeInfoViewModel.m_BadgeName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
