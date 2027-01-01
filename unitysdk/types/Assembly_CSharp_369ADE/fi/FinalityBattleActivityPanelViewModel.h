#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD610950)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xD610AC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xD610B10)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_ONOPENENTRANCE_OFFSET UNITYSDK_OFFSET(0xD610C80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_ONOPENTIMELIMITREWARD_OFFSET UNITYSDK_OFFSET(0xD610D70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_ONOPENBADGEDIALOG_OFFSET UNITYSDK_OFFSET(0xD610DC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_REFRESHBYVIEW_OFFSET UNITYSDK_OFFSET(0xD610E10)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_REFRESHBYVIEW_OFFSET UNITYSDK_OFFSET(0xD610E20)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_OPENENTRANCE_OFFSET UNITYSDK_OFFSET(0xD610E30)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_OPENENTRANCE_OFFSET UNITYSDK_OFFSET(0xD610E40)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_OPENTIMELIMITREWARD_OFFSET UNITYSDK_OFFSET(0xD610E50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_OPENTIMELIMITREWARD_OFFSET UNITYSDK_OFFSET(0xD610E60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_OPENBADGEDIALOG_OFFSET UNITYSDK_OFFSET(0xD610E70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_OPENBADGEDIALOG_OFFSET UNITYSDK_OFFSET(0xD610E80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_ISSHOWBADGEBUTTON_OFFSET UNITYSDK_OFFSET(0xD610E90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_ISSHOWBADGEBUTTON_OFFSET UNITYSDK_OFFSET(0xD610EA0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD610EB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_BADGEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD610EC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET UNITYSDK_OFFSET(0xD610ED0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_ISBADGEOBTAINED_OFFSET UNITYSDK_OFFSET(0xD610EE0)

namespace RPG::Client::ActivityFinalityBattle::Activity {
namespace offsets {
struct FinalityBattleActivityPanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87656u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OpenBadgeDialog_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RewardService = 0x18u;
    static constexpr ::std::size_t kField_m_OpenEntrance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_WindowService = 0x28u;
    static constexpr ::std::size_t kField_m_OpenTimeLimitReward_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RefreshByView_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BadgeService = 0x40u;
    static constexpr ::std::size_t kField_m_IsShowBadgeButton_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsBadgeObtained_k_u_BackingField = 0x49u;
    static constexpr ::std::size_t kField_m_BadgeProgress_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD610950u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD610AC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshData = 0xD610B10u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenEntrance = 0xD610C80u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenTimeLimitReward = 0xD610D70u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenBadgeDialog = 0xD610DC0u;
    static constexpr ::std::uintptr_t kRva_get_RefreshByView = 0xD610E10u;
    static constexpr ::std::uintptr_t kRva_set_RefreshByView = 0xD610E20u;
    static constexpr ::std::uintptr_t kRva_get_OpenEntrance = 0xD610E30u;
    static constexpr ::std::uintptr_t kRva_set_OpenEntrance = 0xD610E40u;
    static constexpr ::std::uintptr_t kRva_get_OpenTimeLimitReward = 0xD610E50u;
    static constexpr ::std::uintptr_t kRva_set_OpenTimeLimitReward = 0xD610E60u;
    static constexpr ::std::uintptr_t kRva_get_OpenBadgeDialog = 0xD610E70u;
    static constexpr ::std::uintptr_t kRva_set_OpenBadgeDialog = 0xD610E80u;
    static constexpr ::std::uintptr_t kRva_get_IsShowBadgeButton = 0xD610E90u;
    static constexpr ::std::uintptr_t kRva_set_IsShowBadgeButton = 0xD610EA0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeProgress = 0xD610EB0u;
    static constexpr ::std::uintptr_t kRva_set_BadgeProgress = 0xD610EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsBadgeObtained = 0xD610ED0u;
    static constexpr ::std::uintptr_t kRva_set_IsBadgeObtained = 0xD610EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleActivityPanelViewModel_TypeDefinitionIndex = 87656u;
#pragma pack(push, 1)
class FinalityBattleActivityPanelViewModel : public ::Il2CppObject {
public:
    ::Sofa::Core::SimpleCommand* m_OpenBadgeDialog_k_u_BackingField; // 0x10
    ::IAKOBPGILAG* m_RewardService; // 0x18
    ::Sofa::Core::SimpleCommand* m_OpenEntrance_k_u_BackingField; // 0x20
    ::BIOAHMPNJCH* m_WindowService; // 0x28
    ::Sofa::Core::SimpleCommand* m_OpenTimeLimitReward_k_u_BackingField; // 0x30
    ::Sofa::Core::SimpleCommand* m_RefreshByView_k_u_BackingField; // 0x38
    ::LNGHFLMPCFN* m_BadgeService; // 0x40
    ::System::Boolean m_IsShowBadgeButton_k_u_BackingField; // 0x48
    ::System::Boolean m_IsBadgeObtained_k_u_BackingField; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single m_BadgeProgress_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD610950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD610AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshData { static constexpr ::std::uintptr_t rva = 0xD610B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshData"; using Fn = Fn_m_RefreshData; };
    ::System::Void m_RefreshData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_REFRESHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_REFRESHDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOpenEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnOpenEntrance { static constexpr ::std::uintptr_t rva = 0xD610C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenEntrance"; using Fn = Fn_m_OnOpenEntrance; };
    ::System::Void m_OnOpenEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_ONOPENENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_ONOPENENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOpenTimeLimitReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnOpenTimeLimitReward { static constexpr ::std::uintptr_t rva = 0xD610D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenTimeLimitReward"; using Fn = Fn_m_OnOpenTimeLimitReward; };
    ::System::Void m_OnOpenTimeLimitReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_ONOPENTIMELIMITREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_ONOPENTIMELIMITREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnOpenBadgeDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnOpenBadgeDialog { static constexpr ::std::uintptr_t rva = 0xD610DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenBadgeDialog"; using Fn = Fn_m_OnOpenBadgeDialog; };
    ::System::Void m_OnOpenBadgeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_ONOPENBADGEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_ONOPENBADGEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefreshByView = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshByView { static constexpr ::std::uintptr_t rva = 0xD610E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshByView"; using Fn = Fn_get_RefreshByView; };
    ::Sofa::Core::SimpleCommand* get_RefreshByView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_REFRESHBYVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_REFRESHBYVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshByView = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_RefreshByView { static constexpr ::std::uintptr_t rva = 0xD610E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshByView"; using Fn = Fn_set_RefreshByView; };
    ::System::Void set_RefreshByView(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_REFRESHBYVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_REFRESHBYVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpenEntrance = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenEntrance { static constexpr ::std::uintptr_t rva = 0xD610E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenEntrance"; using Fn = Fn_get_OpenEntrance; };
    ::Sofa::Core::SimpleCommand* get_OpenEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_OPENENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_OPENENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpenEntrance = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OpenEntrance { static constexpr ::std::uintptr_t rva = 0xD610E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpenEntrance"; using Fn = Fn_set_OpenEntrance; };
    ::System::Void set_OpenEntrance(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_OPENENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_OPENENTRANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpenTimeLimitReward = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenTimeLimitReward { static constexpr ::std::uintptr_t rva = 0xD610E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenTimeLimitReward"; using Fn = Fn_get_OpenTimeLimitReward; };
    ::Sofa::Core::SimpleCommand* get_OpenTimeLimitReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_OPENTIMELIMITREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_OPENTIMELIMITREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpenTimeLimitReward = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OpenTimeLimitReward { static constexpr ::std::uintptr_t rva = 0xD610E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpenTimeLimitReward"; using Fn = Fn_set_OpenTimeLimitReward; };
    ::System::Void set_OpenTimeLimitReward(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_OPENTIMELIMITREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_OPENTIMELIMITREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpenBadgeDialog = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenBadgeDialog { static constexpr ::std::uintptr_t rva = 0xD610E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenBadgeDialog"; using Fn = Fn_get_OpenBadgeDialog; };
    ::Sofa::Core::SimpleCommand* get_OpenBadgeDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_OPENBADGEDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_OPENBADGEDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpenBadgeDialog = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OpenBadgeDialog { static constexpr ::std::uintptr_t rva = 0xD610E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpenBadgeDialog"; using Fn = Fn_set_OpenBadgeDialog; };
    ::System::Void set_OpenBadgeDialog(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_OPENBADGEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_OPENBADGEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowBadgeButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowBadgeButton { static constexpr ::std::uintptr_t rva = 0xD610E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowBadgeButton"; using Fn = Fn_get_IsShowBadgeButton; };
    ::System::Boolean get_IsShowBadgeButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_ISSHOWBADGEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_ISSHOWBADGEBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowBadgeButton = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowBadgeButton { static constexpr ::std::uintptr_t rva = 0xD610EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowBadgeButton"; using Fn = Fn_set_IsShowBadgeButton; };
    ::System::Void set_IsShowBadgeButton(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_ISSHOWBADGEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_ISSHOWBADGEBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeProgress { static constexpr ::std::uintptr_t rva = 0xD610EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeProgress"; using Fn = Fn_get_BadgeProgress; };
    ::System::Single get_BadgeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_BADGEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BadgeProgress { static constexpr ::std::uintptr_t rva = 0xD610EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeProgress"; using Fn = Fn_set_BadgeProgress; };
    ::System::Void set_BadgeProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_BADGEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_BADGEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBadgeObtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBadgeObtained { static constexpr ::std::uintptr_t rva = 0xD610ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBadgeObtained"; using Fn = Fn_get_IsBadgeObtained; };
    ::System::Boolean get_IsBadgeObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_GET_ISBADGEOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBadgeObtained = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBadgeObtained { static constexpr ::std::uintptr_t rva = 0xD610EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBadgeObtained"; using Fn = Fn_set_IsBadgeObtained; };
    ::System::Void set_IsBadgeObtained(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_ISBADGEOBTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_ACTIVITY_FINALITYBATTLEACTIVITYPANELVIEWMODEL_SET_ISBADGEOBTAINED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleActivityPanelViewModel) == 0x50, "FinalityBattleActivityPanelViewModel size mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_OpenBadgeDialog_k_u_BackingField) == 0x10, "FinalityBattleActivityPanelViewModel.m_OpenBadgeDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_RewardService) == 0x18, "FinalityBattleActivityPanelViewModel.m_RewardService offset mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_OpenEntrance_k_u_BackingField) == 0x20, "FinalityBattleActivityPanelViewModel.m_OpenEntrance_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_WindowService) == 0x28, "FinalityBattleActivityPanelViewModel.m_WindowService offset mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_OpenTimeLimitReward_k_u_BackingField) == 0x30, "FinalityBattleActivityPanelViewModel.m_OpenTimeLimitReward_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_RefreshByView_k_u_BackingField) == 0x38, "FinalityBattleActivityPanelViewModel.m_RefreshByView_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_BadgeService) == 0x40, "FinalityBattleActivityPanelViewModel.m_BadgeService offset mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_IsShowBadgeButton_k_u_BackingField) == 0x48, "FinalityBattleActivityPanelViewModel.m_IsShowBadgeButton_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_IsBadgeObtained_k_u_BackingField) == 0x49, "FinalityBattleActivityPanelViewModel.m_IsBadgeObtained_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleActivityPanelViewModel, m_BadgeProgress_k_u_BackingField) == 0x4C, "FinalityBattleActivityPanelViewModel.m_BadgeProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Activity
