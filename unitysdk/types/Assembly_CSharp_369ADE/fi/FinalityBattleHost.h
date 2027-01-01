#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CCTOR_OFFSET UNITYSDK_OFFSET(0xD613F90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_TRYSENDFULLSYNC_OFFSET UNITYSDK_OFFSET(0xD614040)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_SHOWSETTLEPAGEAFTERBATTLE_OFFSET UNITYSDK_OFFSET(0xD6140D0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_MARKAUTOSHOWENTRANCEANDLEVELGROUPINFOPAGE_OFFSET UNITYSDK_OFFSET(0xD614160)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD6142C0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CREATEACTIVITYPANELVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD614350)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_ISEASYSTAGE_OFFSET UNITYSDK_OFFSET(0xD614570)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_ISALLINSCHEDULELEVELFINISHED_OFFSET UNITYSDK_OFFSET(0xD614650)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_ISALLINSCHEDULELEVELSEEN_OFFSET UNITYSDK_OFFSET(0xD6146E0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CREATEBATTLEPAUSEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD614780)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CREATEENTRANCEREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xD6148D0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GETTIMELIMITREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xD6149C0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GETACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD614A90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD614BB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_ACTIVITYPANELID_OFFSET UNITYSDK_OFFSET(0xD610D30)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_BADGEACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD614BF0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_BADGEQUESTID_OFFSET UNITYSDK_OFFSET(0xD614C30)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_LIMITTIMEREWARDID_OFFSET UNITYSDK_OFFSET(0xD614C70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_SERVICEPROVIDER_OFFSET UNITYSDK_OFFSET(0xD614CB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_RESOLVER_OFFSET UNITYSDK_OFFSET(0xD6144E0)

namespace RPG::Client::ActivityFinalityBattle {
namespace offsets {
struct FinalityBattleHost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87605u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ContainerGetter = 0x29910u;
    static constexpr ::std::uint32_t kStatic_m_ServiceProvider_k_u_BackingField = 0x29918u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD613F90u;
    static constexpr ::std::uintptr_t kRva_TrySendFullSync = 0xD614040u;
    static constexpr ::std::uintptr_t kRva_ShowSettlePageAfterBattle = 0xD6140D0u;
    static constexpr ::std::uintptr_t kRva_MarkAutoShowEntranceAndLevelGroupInfoPage = 0xD614160u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xD6142C0u;
    static constexpr ::std::uintptr_t kRva_CreateActivityPanelViewModel = 0xD614350u;
    static constexpr ::std::uintptr_t kRva_IsEasyStage = 0xD614570u;
    static constexpr ::std::uintptr_t kRva_IsAllInScheduleLevelFinished = 0xD614650u;
    static constexpr ::std::uintptr_t kRva_IsAllInScheduleLevelSeen = 0xD6146E0u;
    static constexpr ::std::uintptr_t kRva_CreateBattlePauseViewModel = 0xD614780u;
    static constexpr ::std::uintptr_t kRva_CreateEntranceRedDotFilter = 0xD6148D0u;
    static constexpr ::std::uintptr_t kRva_GetTimeLimitRewardSeen = 0xD6149C0u;
    static constexpr ::std::uintptr_t kRva_GetActivityPanelData = 0xD614A90u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD614BB0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelID = 0xD610D30u;
    static constexpr ::std::uintptr_t kRva_get_BadgeActivityModuleID = 0xD614BF0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeQuestID = 0xD614C30u;
    static constexpr ::std::uintptr_t kRva_get_LimitTimeRewardID = 0xD614C70u;
    static constexpr ::std::uintptr_t kRva_get_ServiceProvider = 0xD614CB0u;
    static constexpr ::std::uintptr_t kRva_get_u_Resolver = 0xD6144E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleHost_TypeDefinitionIndex = 87605u;
#pragma pack(push, 1)
class FinalityBattleHost : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityFinalityBattle::FinalityBattleHost__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_ContainerGetter() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FinalityBattleHost_TypeDefinitionIndex, 0x29910u));
    }
    [[nodiscard]] static ::NHBBNOMKADH** StaticGet_m_ServiceProvider_k_u_BackingField() noexcept {
        return reinterpret_cast<::NHBBNOMKADH**>(::Il2CppClass::GetStaticFieldFromIndex(FinalityBattleHost_TypeDefinitionIndex, 0x29918u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD613F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TrySendFullSync = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TrySendFullSync { static constexpr ::std::uintptr_t rva = 0xD614040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySendFullSync"; using Fn = Fn_TrySendFullSync; };
    static ::System::Void TrySendFullSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_TRYSENDFULLSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_TRYSENDFULLSYNC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowSettlePageAfterBattle = ::RPG::Client::UIController* (*)(const ::MethodInfo*);
    struct Hook_ShowSettlePageAfterBattle { static constexpr ::std::uintptr_t rva = 0xD6140D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSettlePageAfterBattle"; using Fn = Fn_ShowSettlePageAfterBattle; };
    static ::RPG::Client::UIController* ShowSettlePageAfterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_SHOWSETTLEPAGEAFTERBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_SHOWSETTLEPAGEAFTERBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MarkAutoShowEntranceAndLevelGroupInfoPage = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MarkAutoShowEntranceAndLevelGroupInfoPage { static constexpr ::std::uintptr_t rva = 0xD614160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAutoShowEntranceAndLevelGroupInfoPage"; using Fn = Fn_MarkAutoShowEntranceAndLevelGroupInfoPage; };
    static ::System::Void MarkAutoShowEntranceAndLevelGroupInfoPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_MARKAUTOSHOWENTRANCEANDLEVELGROUPINFOPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_MARKAUTOSHOWENTRANCEANDLEVELGROUPINFOPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xD6142C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    static ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_TRYAUTOSHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateActivityPanelViewModel = ::RPG::Client::ActivityFinalityBattle::Activity::FinalityBattleActivityPanelViewModel* (*)(const ::MethodInfo*);
    struct Hook_CreateActivityPanelViewModel { static constexpr ::std::uintptr_t rva = 0xD614350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActivityPanelViewModel"; using Fn = Fn_CreateActivityPanelViewModel; };
    static ::RPG::Client::ActivityFinalityBattle::Activity::FinalityBattleActivityPanelViewModel* CreateActivityPanelViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CREATEACTIVITYPANELVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Activity::FinalityBattleActivityPanelViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CREATEACTIVITYPANELVIEWMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsEasyStage = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEasyStage { static constexpr ::std::uintptr_t rva = 0xD614570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEasyStage"; using Fn = Fn_IsEasyStage; };
    static ::System::Boolean IsEasyStage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_ISEASYSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_ISEASYSTAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAllInScheduleLevelFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAllInScheduleLevelFinished { static constexpr ::std::uintptr_t rva = 0xD614650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllInScheduleLevelFinished"; using Fn = Fn_IsAllInScheduleLevelFinished; };
    static ::System::Boolean IsAllInScheduleLevelFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_ISALLINSCHEDULELEVELFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_ISALLINSCHEDULELEVELFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAllInScheduleLevelSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAllInScheduleLevelSeen { static constexpr ::std::uintptr_t rva = 0xD6146E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllInScheduleLevelSeen"; using Fn = Fn_IsAllInScheduleLevelSeen; };
    static ::System::Boolean IsAllInScheduleLevelSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_ISALLINSCHEDULELEVELSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_ISALLINSCHEDULELEVELSEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateBattlePauseViewModel = ::RPG::Client::ActivityFinalityBattle::Battle::FinalityBattleBattlePauseViewModel* (*)(const ::MethodInfo*);
    struct Hook_CreateBattlePauseViewModel { static constexpr ::std::uintptr_t rva = 0xD614780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattlePauseViewModel"; using Fn = Fn_CreateBattlePauseViewModel; };
    static ::RPG::Client::ActivityFinalityBattle::Battle::FinalityBattleBattlePauseViewModel* CreateBattlePauseViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CREATEBATTLEPAUSEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Battle::FinalityBattleBattlePauseViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CREATEBATTLEPAUSEVIEWMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateEntranceRedDotFilter = ::RPG::Client::ActivityFinalityBattle::RedDot::FinalityBattleEntranceRedDotFilter* (*)(const ::MethodInfo*);
    struct Hook_CreateEntranceRedDotFilter { static constexpr ::std::uintptr_t rva = 0xD6148D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEntranceRedDotFilter"; using Fn = Fn_CreateEntranceRedDotFilter; };
    static ::RPG::Client::ActivityFinalityBattle::RedDot::FinalityBattleEntranceRedDotFilter* CreateEntranceRedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CREATEENTRANCEREDDOTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::RedDot::FinalityBattleEntranceRedDotFilter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_CREATEENTRANCEREDDOTFILTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTimeLimitRewardSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetTimeLimitRewardSeen { static constexpr ::std::uintptr_t rva = 0xD6149C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeLimitRewardSeen"; using Fn = Fn_GetTimeLimitRewardSeen; };
    static ::System::Boolean GetTimeLimitRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GETTIMELIMITREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GETTIMELIMITREWARDSEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActivityPanelData = ::RPG::Client::FinalityBattleActivityPanelData* (*)(const ::MethodInfo*);
    struct Hook_GetActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD614A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityPanelData"; using Fn = Fn_GetActivityPanelData; };
    static ::RPG::Client::FinalityBattleActivityPanelData* GetActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GETACTIVITYPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FinalityBattleActivityPanelData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GETACTIVITYPANELDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD614BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    static ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_ACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ActivityPanelID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ActivityPanelID { static constexpr ::std::uintptr_t rva = 0xD610D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelID"; using Fn = Fn_get_ActivityPanelID; };
    static ::System::UInt32 get_ActivityPanelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_ACTIVITYPANELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_ACTIVITYPANELID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BadgeActivityModuleID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_BadgeActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD614BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeActivityModuleID"; using Fn = Fn_get_BadgeActivityModuleID; };
    static ::System::UInt32 get_BadgeActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_BADGEACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_BADGEACTIVITYMODULEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BadgeQuestID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_BadgeQuestID { static constexpr ::std::uintptr_t rva = 0xD614C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeQuestID"; using Fn = Fn_get_BadgeQuestID; };
    static ::System::UInt32 get_BadgeQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_BADGEQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_BADGEQUESTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LimitTimeRewardID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_LimitTimeRewardID { static constexpr ::std::uintptr_t rva = 0xD614C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitTimeRewardID"; using Fn = Fn_get_LimitTimeRewardID; };
    static ::System::UInt32 get_LimitTimeRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_LIMITTIMEREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_LIMITTIMEREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ServiceProvider = ::NHBBNOMKADH* (*)(const ::MethodInfo*);
    struct Hook_get_ServiceProvider { static constexpr ::std::uintptr_t rva = 0xD614CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServiceProvider"; using Fn = Fn_get_ServiceProvider; };
    static ::NHBBNOMKADH* get_ServiceProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_SERVICEPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHBBNOMKADH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_SERVICEPROVIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_Resolver = ::HEJLOAOKDGE* (*)(const ::MethodInfo*);
    struct Hook_get_u_Resolver { static constexpr ::std::uintptr_t rva = 0xD6144E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Resolver"; using Fn = Fn_get_u_Resolver; };
    static ::HEJLOAOKDGE* get_u_Resolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_RESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEJLOAOKDGE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_FINALITYBATTLEHOST_GET_RESOLVER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleHost) == 0x10, "FinalityBattleHost size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle
