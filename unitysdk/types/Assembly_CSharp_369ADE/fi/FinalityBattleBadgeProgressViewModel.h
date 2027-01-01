#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD611170)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xD611200)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xD611520)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_ONUIDISPOSE_OFFSET UNITYSDK_OFFSET(0xD611590)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_UIDISPOSE_OFFSET UNITYSDK_OFFSET(0xD6115F0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_UIDISPOSE_OFFSET UNITYSDK_OFFSET(0xD611600)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET UNITYSDK_OFFSET(0xD611610)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET UNITYSDK_OFFSET(0xD611670)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_BADGENAME_OFFSET UNITYSDK_OFFSET(0xD6116D0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_BADGENAME_OFFSET UNITYSDK_OFFSET(0xD6116E0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_QUESTDESC_OFFSET UNITYSDK_OFFSET(0xD6116F0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_QUESTDESC_OFFSET UNITYSDK_OFFSET(0xD611700)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD611710)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD611720)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD611730)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD611740)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_PROGRESSRATIO_OFFSET UNITYSDK_OFFSET(0xD611750)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_ISOBTAINED_OFFSET UNITYSDK_OFFSET(0xD6117B0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_ISOBTAINED_OFFSET UNITYSDK_OFFSET(0xD6117C0)

namespace RPG::Client::ActivityFinalityBattle::Badge {
namespace offsets {
struct FinalityBattleBadgeProgressViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87653u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnActivityClose = 0x10u;
    static constexpr ::std::size_t kField_m_UIDispose_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BadgeService = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_BadgeName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TotalProgress_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsObtained_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_QuestDesc_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD611170u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD611200u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityCloseMessage = 0xD611520u;
    static constexpr ::std::uintptr_t kRva_m_OnUIDispose = 0xD611590u;
    static constexpr ::std::uintptr_t kRva_get_UIDispose = 0xD6115F0u;
    static constexpr ::std::uintptr_t kRva_set_UIDispose = 0xD611600u;
    static constexpr ::std::uintptr_t kRva_add_OnActivityClose = 0xD611610u;
    static constexpr ::std::uintptr_t kRva_remove_OnActivityClose = 0xD611670u;
    static constexpr ::std::uintptr_t kRva_get_BadgeName = 0xD6116D0u;
    static constexpr ::std::uintptr_t kRva_set_BadgeName = 0xD6116E0u;
    static constexpr ::std::uintptr_t kRva_get_QuestDesc = 0xD6116F0u;
    static constexpr ::std::uintptr_t kRva_set_QuestDesc = 0xD611700u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xD611710u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xD611720u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xD611730u;
    static constexpr ::std::uintptr_t kRva_set_TotalProgress = 0xD611740u;
    static constexpr ::std::uintptr_t kRva_get_ProgressRatio = 0xD611750u;
    static constexpr ::std::uintptr_t kRva_get_IsObtained = 0xD6117B0u;
    static constexpr ::std::uintptr_t kRva_set_IsObtained = 0xD6117C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleBadgeProgressViewModel_TypeDefinitionIndex = 87653u;
#pragma pack(push, 1)
class FinalityBattleBadgeProgressViewModel : public ::Il2CppObject {
public:
    ::System::Action* OnActivityClose; // 0x10
    ::Sofa::Core::SimpleCommand* m_UIDispose_k_u_BackingField; // 0x18
    ::LNGHFLMPCFN* m_BadgeService; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::RPG::Client::TextID m_BadgeName_k_u_BackingField; // 0x30
    ::System::UInt32 m_TotalProgress_k_u_BackingField; // 0x40
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x44
    ::System::Boolean m_IsObtained_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::Client::TextID m_QuestDesc_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD611170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD611200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActivityCloseMessage = ::System::Void (*)(void*, ::KBCKKEDGIKN*, const ::MethodInfo*);
    struct Hook_m_OnActivityCloseMessage { static constexpr ::std::uintptr_t rva = 0xD611520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityCloseMessage"; using Fn = Fn_m_OnActivityCloseMessage; };
    ::System::Void m_OnActivityCloseMessage(::KBCKKEDGIKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBCKKEDGIKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUIDispose { static constexpr ::std::uintptr_t rva = 0xD611590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIDispose"; using Fn = Fn_m_OnUIDispose; };
    ::System::Void m_OnUIDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_ONUIDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_ONUIDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIDispose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIDispose { static constexpr ::std::uintptr_t rva = 0xD6115F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIDispose"; using Fn = Fn_get_UIDispose; };
    ::Sofa::Core::SimpleCommand* get_UIDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_UIDISPOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_UIDISPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIDispose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_UIDispose { static constexpr ::std::uintptr_t rva = 0xD611600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIDispose"; using Fn = Fn_set_UIDispose; };
    ::System::Void set_UIDispose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_UIDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_UIDISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnActivityClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnActivityClose { static constexpr ::std::uintptr_t rva = 0xD611610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnActivityClose"; using Fn = Fn_add_OnActivityClose; };
    ::System::Void add_OnActivityClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnActivityClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnActivityClose { static constexpr ::std::uintptr_t rva = 0xD611670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnActivityClose"; using Fn = Fn_remove_OnActivityClose; };
    ::System::Void remove_OnActivityClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeName { static constexpr ::std::uintptr_t rva = 0xD6116D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeName"; using Fn = Fn_get_BadgeName; };
    ::RPG::Client::TextID get_BadgeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_BADGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_BADGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BadgeName { static constexpr ::std::uintptr_t rva = 0xD6116E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeName"; using Fn = Fn_set_BadgeName; };
    ::System::Void set_BadgeName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_BADGENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_BADGENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestDesc { static constexpr ::std::uintptr_t rva = 0xD6116F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestDesc"; using Fn = Fn_get_QuestDesc; };
    ::RPG::Client::TextID get_QuestDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_QUESTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_QUESTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_QuestDesc { static constexpr ::std::uintptr_t rva = 0xD611700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestDesc"; using Fn = Fn_set_QuestDesc; };
    ::System::Void set_QuestDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_QUESTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_QUESTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xD611710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xD611720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD611730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD611740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalProgress"; using Fn = Fn_set_TotalProgress; };
    ::System::Void set_TotalProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_TOTALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_TOTALPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressRatio { static constexpr ::std::uintptr_t rva = 0xD611750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressRatio"; using Fn = Fn_get_ProgressRatio; };
    ::System::Single get_ProgressRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_PROGRESSRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_PROGRESSRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsObtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsObtained { static constexpr ::std::uintptr_t rva = 0xD6117B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsObtained"; using Fn = Fn_get_IsObtained; };
    ::System::Boolean get_IsObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_ISOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_GET_ISOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsObtained = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsObtained { static constexpr ::std::uintptr_t rva = 0xD6117C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsObtained"; using Fn = Fn_set_IsObtained; };
    ::System::Void set_IsObtained(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_ISOBTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BADGE_FINALITYBATTLEBADGEPROGRESSVIEWMODEL_SET_ISOBTAINED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleBadgeProgressViewModel) == 0x60, "FinalityBattleBadgeProgressViewModel size mismatch");
static_assert(offsetof(FinalityBattleBadgeProgressViewModel, OnActivityClose) == 0x10, "FinalityBattleBadgeProgressViewModel.OnActivityClose offset mismatch");
static_assert(offsetof(FinalityBattleBadgeProgressViewModel, m_UIDispose_k_u_BackingField) == 0x18, "FinalityBattleBadgeProgressViewModel.m_UIDispose_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBadgeProgressViewModel, m_BadgeService) == 0x20, "FinalityBattleBadgeProgressViewModel.m_BadgeService offset mismatch");
static_assert(offsetof(FinalityBattleBadgeProgressViewModel, m_Messenger) == 0x28, "FinalityBattleBadgeProgressViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FinalityBattleBadgeProgressViewModel, m_BadgeName_k_u_BackingField) == 0x30, "FinalityBattleBadgeProgressViewModel.m_BadgeName_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBadgeProgressViewModel, m_TotalProgress_k_u_BackingField) == 0x40, "FinalityBattleBadgeProgressViewModel.m_TotalProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBadgeProgressViewModel, m_Progress_k_u_BackingField) == 0x44, "FinalityBattleBadgeProgressViewModel.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBadgeProgressViewModel, m_IsObtained_k_u_BackingField) == 0x48, "FinalityBattleBadgeProgressViewModel.m_IsObtained_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBadgeProgressViewModel, m_QuestDesc_k_u_BackingField) == 0x50, "FinalityBattleBadgeProgressViewModel.m_QuestDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Badge
