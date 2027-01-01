#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD77EE90)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BADGEACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD78C380)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BADGEQUESTID_OFFSET UNITYSDK_OFFSET(0xD78C3C0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_LIMITTIMEREWARDID_OFFSET UNITYSDK_OFFSET(0xD78C400)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_SHOWBATTLERESULTPAGEAFTERBATTLE_OFFSET UNITYSDK_OFFSET(0xD78C440)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_MARKRETURNTOCHALLENGEAFTERBATTLE_OFFSET UNITYSDK_OFFSET(0xD78C550)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_CREATEBATTLEPAUSEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD78C5A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETBATTLEAREAIDBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xD78C6A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETCHALLENGECONFIGBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xD78C7B0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_ISFIRSTSTAGE_OFFSET UNITYSDK_OFFSET(0xD78C810)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_MEDALLADDER_OFFSET UNITYSDK_OFFSET(0xD78C870)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETCARRIEDBUFFLV_OFFSET UNITYSDK_OFFSET(0xD78C900)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD78C9F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD78CAC0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETUNSEENINSCHEDULECHALLENGEIDS_OFFSET UNITYSDK_OFFSET(0xD78CBE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_ISALLUNLOCKEDCHALLENGEFINISHED_OFFSET UNITYSDK_OFFSET(0xD78CCE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETTIMELIMITREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xD78CD30)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_MARKTIMELIMITREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xD78CDC0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_REDDOTSERVICE_OFFSET UNITYSDK_OFFSET(0xD78CC30)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_WINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD78CA40)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BATTLERESULTSERVICE_OFFSET UNITYSDK_OFFSET(0xD78C4A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_CONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xD78C700)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_ACTIVITYSERVICE_OFFSET UNITYSDK_OFFSET(0xD78C970)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BATTLEPAUSEVIEWMODELFACTORY_OFFSET UNITYSDK_OFFSET(0xD78C5F0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xD77EE90u;
    static constexpr ::std::uintptr_t kRva_get_BadgeActivityModuleID = 0xD78C380u;
    static constexpr ::std::uintptr_t kRva_get_BadgeQuestID = 0xD78C3C0u;
    static constexpr ::std::uintptr_t kRva_get_LimitTimeRewardID = 0xD78C400u;
    static constexpr ::std::uintptr_t kRva_ShowBattleResultPageAfterBattle = 0xD78C440u;
    static constexpr ::std::uintptr_t kRva_MarkReturnToChallengeAfterBattle = 0xD78C550u;
    static constexpr ::std::uintptr_t kRva_CreateBattlePauseViewModel = 0xD78C5A0u;
    static constexpr ::std::uintptr_t kRva_GetBattleAreaIDByStageID = 0xD78C6A0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeConfigByStageID = 0xD78C7B0u;
    static constexpr ::std::uintptr_t kRva_IsFirstStage = 0xD78C810u;
    static constexpr ::std::uintptr_t kRva_get_MedalLadder = 0xD78C870u;
    static constexpr ::std::uintptr_t kRva_GetCarriedBuffLv = 0xD78C900u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xD78C9F0u;
    static constexpr ::std::uintptr_t kRva_GetActivityPanelData = 0xD78CAC0u;
    static constexpr ::std::uintptr_t kRva_GetUnseenInScheduleChallengeIDs = 0xD78CBE0u;
    static constexpr ::std::uintptr_t kRva_IsAllUnlockedChallengeFinished = 0xD78CCE0u;
    static constexpr ::std::uintptr_t kRva_GetTimeLimitRewardSeen = 0xD78CD30u;
    static constexpr ::std::uintptr_t kRva_MarkTimeLimitRewardSeen = 0xD78CDC0u;
    static constexpr ::std::uintptr_t kRva_get_u_RedDotService = 0xD78CC30u;
    static constexpr ::std::uintptr_t kRva_get_u_WindowService = 0xD78CA40u;
    static constexpr ::std::uintptr_t kRva_get_u_BattleResultService = 0xD78C4A0u;
    static constexpr ::std::uintptr_t kRva_get_u_ConfigRepository = 0xD78C700u;
    static constexpr ::std::uintptr_t kRva_get_u_ActivityService = 0xD78C970u;
    static constexpr ::std::uintptr_t kRva_get_u_BattlePauseViewModelFactory = 0xD78C5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowHelper_TypeDefinitionIndex = 87529u;
#pragma pack(push, 1)
class RealityShowHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_ActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xD77EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    static ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_ACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BadgeActivityModuleID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_BadgeActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD78C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeActivityModuleID"; using Fn = Fn_get_BadgeActivityModuleID; };
    static ::System::UInt32 get_BadgeActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BADGEACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BADGEACTIVITYMODULEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BadgeQuestID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_BadgeQuestID { static constexpr ::std::uintptr_t rva = 0xD78C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeQuestID"; using Fn = Fn_get_BadgeQuestID; };
    static ::System::UInt32 get_BadgeQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BADGEQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BADGEQUESTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LimitTimeRewardID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_LimitTimeRewardID { static constexpr ::std::uintptr_t rva = 0xD78C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitTimeRewardID"; using Fn = Fn_get_LimitTimeRewardID; };
    static ::System::UInt32 get_LimitTimeRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_LIMITTIMEREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_LIMITTIMEREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShowBattleResultPageAfterBattle = ::RPG::Client::UIController* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowBattleResultPageAfterBattle { static constexpr ::std::uintptr_t rva = 0xD78C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBattleResultPageAfterBattle"; using Fn = Fn_ShowBattleResultPageAfterBattle; };
    static ::RPG::Client::UIController* ShowBattleResultPageAfterBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_SHOWBATTLERESULTPAGEAFTERBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_SHOWBATTLERESULTPAGEAFTERBATTLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MarkReturnToChallengeAfterBattle = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkReturnToChallengeAfterBattle { static constexpr ::std::uintptr_t rva = 0xD78C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkReturnToChallengeAfterBattle"; using Fn = Fn_MarkReturnToChallengeAfterBattle; };
    static ::System::Void MarkReturnToChallengeAfterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_MARKRETURNTOCHALLENGEAFTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_MARKRETURNTOCHALLENGEAFTERBATTLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateBattlePauseViewModel = ::RPG::Client::ActivityRealityShow::RealityShowBattlePauseViewModel* (*)(const ::MethodInfo*);
    struct Hook_CreateBattlePauseViewModel { static constexpr ::std::uintptr_t rva = 0xD78C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattlePauseViewModel"; using Fn = Fn_CreateBattlePauseViewModel; };
    static ::RPG::Client::ActivityRealityShow::RealityShowBattlePauseViewModel* CreateBattlePauseViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_CREATEBATTLEPAUSEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowBattlePauseViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_CREATEBATTLEPAUSEVIEWMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBattleAreaIDByStageID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleAreaIDByStageID { static constexpr ::std::uintptr_t rva = 0xD78C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleAreaIDByStageID"; using Fn = Fn_GetBattleAreaIDByStageID; };
    static ::System::UInt32 GetBattleAreaIDByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETBATTLEAREAIDBYSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETBATTLEAREAIDBYSTAGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChallengeConfigByStageID = ::MGFFCMONLJG* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChallengeConfigByStageID { static constexpr ::std::uintptr_t rva = 0xD78C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeConfigByStageID"; using Fn = Fn_GetChallengeConfigByStageID; };
    static ::MGFFCMONLJG* GetChallengeConfigByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETCHALLENGECONFIGBYSTAGEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGFFCMONLJG* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETCHALLENGECONFIGBYSTAGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFirstStage = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFirstStage { static constexpr ::std::uintptr_t rva = 0xD78C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFirstStage"; using Fn = Fn_IsFirstStage; };
    static ::System::Boolean IsFirstStage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_ISFIRSTSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_ISFIRSTSTAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MedalLadder = ::EDDKLMGIMFP* (*)(const ::MethodInfo*);
    struct Hook_get_MedalLadder { static constexpr ::std::uintptr_t rva = 0xD78C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MedalLadder"; using Fn = Fn_get_MedalLadder; };
    static ::EDDKLMGIMFP* get_MedalLadder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_MEDALLADDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EDDKLMGIMFP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_MEDALLADDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCarriedBuffLv = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCarriedBuffLv { static constexpr ::std::uintptr_t rva = 0xD78C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCarriedBuffLv"; using Fn = Fn_GetCarriedBuffLv; };
    static ::System::UInt32 GetCarriedBuffLv(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETCARRIEDBUFFLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETCARRIEDBUFFLV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xD78C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    static ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_TRYAUTOSHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetActivityPanelData = ::RPG::Client::RealityShowActivityPanelData* (*)(const ::MethodInfo*);
    struct Hook_GetActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD78CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityPanelData"; using Fn = Fn_GetActivityPanelData; };
    static ::RPG::Client::RealityShowActivityPanelData* GetActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETACTIVITYPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RealityShowActivityPanelData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETACTIVITYPANELDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUnseenInScheduleChallengeIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetUnseenInScheduleChallengeIDs { static constexpr ::std::uintptr_t rva = 0xD78CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnseenInScheduleChallengeIDs"; using Fn = Fn_GetUnseenInScheduleChallengeIDs; };
    static ::Il2CppList<::System::UInt32>* GetUnseenInScheduleChallengeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETUNSEENINSCHEDULECHALLENGEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETUNSEENINSCHEDULECHALLENGEIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAllUnlockedChallengeFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAllUnlockedChallengeFinished { static constexpr ::std::uintptr_t rva = 0xD78CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllUnlockedChallengeFinished"; using Fn = Fn_IsAllUnlockedChallengeFinished; };
    static ::System::Boolean IsAllUnlockedChallengeFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_ISALLUNLOCKEDCHALLENGEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_ISALLUNLOCKEDCHALLENGEFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTimeLimitRewardSeen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetTimeLimitRewardSeen { static constexpr ::std::uintptr_t rva = 0xD78CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeLimitRewardSeen"; using Fn = Fn_GetTimeLimitRewardSeen; };
    static ::System::Boolean GetTimeLimitRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETTIMELIMITREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GETTIMELIMITREWARDSEEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MarkTimeLimitRewardSeen = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkTimeLimitRewardSeen { static constexpr ::std::uintptr_t rva = 0xD78CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkTimeLimitRewardSeen"; using Fn = Fn_MarkTimeLimitRewardSeen; };
    static ::System::Void MarkTimeLimitRewardSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_MARKTIMELIMITREWARDSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_MARKTIMELIMITREWARDSEEN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_u_RedDotService = ::CHPGBPLBENB* (*)(const ::MethodInfo*);
    struct Hook_get_u_RedDotService { static constexpr ::std::uintptr_t rva = 0xD78CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RedDotService"; using Fn = Fn_get_u_RedDotService; };
    static ::CHPGBPLBENB* get_u_RedDotService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_REDDOTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHPGBPLBENB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_REDDOTSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_WindowService = ::OHOAGMMCAAC* (*)(const ::MethodInfo*);
    struct Hook_get_u_WindowService { static constexpr ::std::uintptr_t rva = 0xD78CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__WindowService"; using Fn = Fn_get_u_WindowService; };
    static ::OHOAGMMCAAC* get_u_WindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_WINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHOAGMMCAAC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_WINDOWSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_BattleResultService = ::LHNALLOFPCN* (*)(const ::MethodInfo*);
    struct Hook_get_u_BattleResultService { static constexpr ::std::uintptr_t rva = 0xD78C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BattleResultService"; using Fn = Fn_get_u_BattleResultService; };
    static ::LHNALLOFPCN* get_u_BattleResultService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BATTLERESULTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LHNALLOFPCN* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BATTLERESULTSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_ConfigRepository = ::FHNIKPHKIOH* (*)(const ::MethodInfo*);
    struct Hook_get_u_ConfigRepository { static constexpr ::std::uintptr_t rva = 0xD78C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ConfigRepository"; using Fn = Fn_get_u_ConfigRepository; };
    static ::FHNIKPHKIOH* get_u_ConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_CONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHNIKPHKIOH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_CONFIGREPOSITORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_ActivityService = ::MINAKLCBJMO* (*)(const ::MethodInfo*);
    struct Hook_get_u_ActivityService { static constexpr ::std::uintptr_t rva = 0xD78C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ActivityService"; using Fn = Fn_get_u_ActivityService; };
    static ::MINAKLCBJMO* get_u_ActivityService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_ACTIVITYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MINAKLCBJMO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_ACTIVITYSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_BattlePauseViewModelFactory = ::NJLMBAMEMFM* (*)(const ::MethodInfo*);
    struct Hook_get_u_BattlePauseViewModelFactory { static constexpr ::std::uintptr_t rva = 0xD78C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BattlePauseViewModelFactory"; using Fn = Fn_get_u_BattlePauseViewModelFactory; };
    static ::NJLMBAMEMFM* get_u_BattlePauseViewModelFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BATTLEPAUSEVIEWMODELFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJLMBAMEMFM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWHELPER_GET_BATTLEPAUSEVIEWMODELFACTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowHelper) == 0x10, "RealityShowHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
