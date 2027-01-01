#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTYUTILS_GETTRAINPARTYSTATTYPECOUNT_OFFSET UNITYSDK_OFFSET(0xF7689C0)
#define RPG_CLIENT_TRAINPARTYUTILS_GETPLAYERPASSENGERID_OFFSET UNITYSDK_OFFSET(0xF74D770)
#define RPG_CLIENT_TRAINPARTYUTILS_GETFEMALEPLAYERPASSENGERROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xF758E00)
#define RPG_CLIENT_TRAINPARTYUTILS_GETFEMALEPLAYERPASSENGERITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xF7590B0)
#define RPG_CLIENT_TRAINPARTYUTILS_GETFEMALEPLAYERPASSENGERMINIICONPATH_OFFSET UNITYSDK_OFFSET(0xF7592C0)
#define RPG_CLIENT_TRAINPARTYUTILS_GETPASSENGERMAXSLIDERFILLNUMS_OFFSET UNITYSDK_OFFSET(0xF768A80)
#define RPG_CLIENT_TRAINPARTYUTILS_CALCULATESLIDERFILLTIME_OFFSET UNITYSDK_OFFSET(0xF768B80)
#define RPG_CLIENT_TRAINPARTYUTILS_GETBUILDFADEINWAITTIME_OFFSET UNITYSDK_OFFSET(0xF768E70)
#define RPG_CLIENT_TRAINPARTYUTILS_CREATEEVENTBGLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xF768F80)
#define RPG_CLIENT_TRAINPARTYUTILS_GETMAXPASSENGERSKILLCOUNT_OFFSET UNITYSDK_OFFSET(0xF769030)
#define RPG_CLIENT_TRAINPARTYUTILS_GETMEETINGRANKINFOBYSCORE_OFFSET UNITYSDK_OFFSET(0xF769130)
#define RPG_CLIENT_TRAINPARTYUTILS_GETSTATUSRANKBYEXP_OFFSET UNITYSDK_OFFSET(0xF7691C0)
#define RPG_CLIENT_TRAINPARTYUTILS_TRANSFERTOHEROROOM_OFFSET UNITYSDK_OFFSET(0xF7692D0)
#define RPG_CLIENT_TRAINPARTYUTILS_CREATEPAMUENTITY_OFFSET UNITYSDK_OFFSET(0xF769A50)
#define RPG_CLIENT_TRAINPARTYUTILS_CREATEMAINENTRANCEUI3DPAMUENTITY_OFFSET UNITYSDK_OFFSET(0xF769D60)
#define RPG_CLIENT_TRAINPARTYUTILS_CREATEBUILDUI3DPAMUENTITY_OFFSET UNITYSDK_OFFSET(0xF769E30)
#define RPG_CLIENT_TRAINPARTYUTILS_GETBUILDSTEPCONFIG_OFFSET UNITYSDK_OFFSET(0xF76A060)
#define RPG_CLIENT_TRAINPARTYUTILS_PLAYBACKGROUNDPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF76A0C0)
#define RPG_CLIENT_TRAINPARTYUTILS_PAUSEBACKGROUNDPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF76A190)
#define RPG_CLIENT_TRAINPARTYUTILS_GETTEXTMOTIONSPEED_OFFSET UNITYSDK_OFFSET(0xF76A2C0)
#define RPG_CLIENT_TRAINPARTYUTILS_GETEVENTPERFORMANCECLICKPROTECTTIME_OFFSET UNITYSDK_OFFSET(0xF76A400)
#define RPG_CLIENT_TRAINPARTYUTILS_SHOWSTREAMINGTRANSFER_OFFSET UNITYSDK_OFFSET(0xF76A520)
#define RPG_CLIENT_TRAINPARTYUTILS_ISGAMEPLAYUNLOCK_OFFSET UNITYSDK_OFFSET(0xF76A6F0)
#define RPG_CLIENT_TRAINPARTYUTILS_CHECKANDTRANSFERTOHEROROOM_OFFSET UNITYSDK_OFFSET(0xF76A730)
#define RPG_CLIENT_TRAINPARTYUTILS_GETDIYITEMSUBTYPEICONPATH_OFFSET UNITYSDK_OFFSET(0xF76AD00)
#define RPG_CLIENT_TRAINPARTYUTILS_ISACTIVITYDIYITEM_OFFSET UNITYSDK_OFFSET(0xF76AD60)
#define RPG_CLIENT_TRAINPARTYUTILS_TRANSFERTOPLAYERROOM_OFFSET UNITYSDK_OFFSET(0xF76ADE0)
#define RPG_CLIENT_TRAINPARTYUTILS_ONENTITYLOADFINISH_OFFSET UNITYSDK_OFFSET(0xF76B3A0)
#define RPG_CLIENT_TRAINPARTYUTILS_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xF768A00)
#define RPG_CLIENT_TRAINPARTYUTILS_GET_PLAYER_ROOM_ENTRANCE_ID_OFFSET UNITYSDK_OFFSET(0xF76B520)

namespace RPG::Client {
namespace offsets {
struct TrainPartyUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetTrainPartyStatTypeCount = 0xF7689C0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerPassengerID = 0xF74D770u;
    static constexpr ::std::uintptr_t kRva_GetFemalePlayerPassengerRoundIconPath = 0xF758E00u;
    static constexpr ::std::uintptr_t kRva_GetFemalePlayerPassengerItemIconPath = 0xF7590B0u;
    static constexpr ::std::uintptr_t kRva_GetFemalePlayerPassengerMiniIconPath = 0xF7592C0u;
    static constexpr ::std::uintptr_t kRva_GetPassengerMaxSliderFillNums = 0xF768A80u;
    static constexpr ::std::uintptr_t kRva_CalculateSliderFillTime = 0xF768B80u;
    static constexpr ::std::uintptr_t kRva_GetBuildFadeInWaitTime = 0xF768E70u;
    static constexpr ::std::uintptr_t kRva_CreateEventBgLevelGraph = 0xF768F80u;
    static constexpr ::std::uintptr_t kRva_GetMaxPassengerSkillCount = 0xF769030u;
    static constexpr ::std::uintptr_t kRva_GetMeetingRankInfoByScore = 0xF769130u;
    static constexpr ::std::uintptr_t kRva_GetStatusRankByExp = 0xF7691C0u;
    static constexpr ::std::uintptr_t kRva_TransferToHeroRoom = 0xF7692D0u;
    static constexpr ::std::uintptr_t kRva_CreatePamuEntity = 0xF769A50u;
    static constexpr ::std::uintptr_t kRva_CreateMainEntranceUI3DPamuEntity = 0xF769D60u;
    static constexpr ::std::uintptr_t kRva_CreateBuildUI3DPamuEntity = 0xF769E30u;
    static constexpr ::std::uintptr_t kRva_GetBuildStepConfig = 0xF76A060u;
    static constexpr ::std::uintptr_t kRva_PlayBackGroundPerformance = 0xF76A0C0u;
    static constexpr ::std::uintptr_t kRva_PauseBackGroundPerformance = 0xF76A190u;
    static constexpr ::std::uintptr_t kRva_GetTextMotionSpeed = 0xF76A2C0u;
    static constexpr ::std::uintptr_t kRva_GetEventPerformanceClickProtectTime = 0xF76A400u;
    static constexpr ::std::uintptr_t kRva_ShowStreamingTransfer = 0xF76A520u;
    static constexpr ::std::uintptr_t kRva_IsGameplayUnlock = 0xF76A6F0u;
    static constexpr ::std::uintptr_t kRva_CheckAndTransferToHeroRoom = 0xF76A730u;
    static constexpr ::std::uintptr_t kRva_GetDiyItemSubTypeIconPath = 0xF76AD00u;
    static constexpr ::std::uintptr_t kRva_IsActivityDiyItem = 0xF76AD60u;
    static constexpr ::std::uintptr_t kRva_TransferToPlayerRoom = 0xF76ADE0u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityLoadFinish = 0xF76B3A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xF768A00u;
    static constexpr ::std::uintptr_t kRva_get_u_PLAYER_ROOM_ENTRANCE_ID = 0xF76B520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyUtils_TypeDefinitionIndex = 71318u;
#pragma pack(push, 1)
class TrainPartyUtils : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::TrainPartyUtils__u_u_O;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::TrainPartyUtils__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::TrainPartyUtils__u_u_c_u_DisplayClass27_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTrainPartyStatTypeCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetTrainPartyStatTypeCount { static constexpr ::std::uintptr_t rva = 0xF7689C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrainPartyStatTypeCount"; using Fn = Fn_GetTrainPartyStatTypeCount; };
    static ::System::Int32 GetTrainPartyStatTypeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETTRAINPARTYSTATTYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETTRAINPARTYSTATTYPECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPlayerPassengerID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetPlayerPassengerID { static constexpr ::std::uintptr_t rva = 0xF74D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerPassengerID"; using Fn = Fn_GetPlayerPassengerID; };
    static ::System::UInt32 GetPlayerPassengerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETPLAYERPASSENGERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETPLAYERPASSENGERID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFemalePlayerPassengerRoundIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetFemalePlayerPassengerRoundIconPath { static constexpr ::std::uintptr_t rva = 0xF758E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFemalePlayerPassengerRoundIconPath"; using Fn = Fn_GetFemalePlayerPassengerRoundIconPath; };
    static ::System::String* GetFemalePlayerPassengerRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETFEMALEPLAYERPASSENGERROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETFEMALEPLAYERPASSENGERROUNDICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFemalePlayerPassengerItemIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetFemalePlayerPassengerItemIconPath { static constexpr ::std::uintptr_t rva = 0xF7590B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFemalePlayerPassengerItemIconPath"; using Fn = Fn_GetFemalePlayerPassengerItemIconPath; };
    static ::System::String* GetFemalePlayerPassengerItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETFEMALEPLAYERPASSENGERITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETFEMALEPLAYERPASSENGERITEMICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFemalePlayerPassengerMiniIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetFemalePlayerPassengerMiniIconPath { static constexpr ::std::uintptr_t rva = 0xF7592C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFemalePlayerPassengerMiniIconPath"; using Fn = Fn_GetFemalePlayerPassengerMiniIconPath; };
    static ::System::String* GetFemalePlayerPassengerMiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETFEMALEPLAYERPASSENGERMINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETFEMALEPLAYERPASSENGERMINIICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPassengerMaxSliderFillNums = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetPassengerMaxSliderFillNums { static constexpr ::std::uintptr_t rva = 0xF768A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassengerMaxSliderFillNums"; using Fn = Fn_GetPassengerMaxSliderFillNums; };
    static ::System::UInt32 GetPassengerMaxSliderFillNums(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETPASSENGERMAXSLIDERFILLNUMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETPASSENGERMAXSLIDERFILLNUMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CalculateSliderFillTime = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CalculateSliderFillTime { static constexpr ::std::uintptr_t rva = 0xF768B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateSliderFillTime"; using Fn = Fn_CalculateSliderFillTime; };
    static ::System::Single CalculateSliderFillTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_CALCULATESLIDERFILLTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_CALCULATESLIDERFILLTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBuildFadeInWaitTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetBuildFadeInWaitTime { static constexpr ::std::uintptr_t rva = 0xF768E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuildFadeInWaitTime"; using Fn = Fn_GetBuildFadeInWaitTime; };
    static ::System::Single GetBuildFadeInWaitTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETBUILDFADEINWAITTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETBUILDFADEINWAITTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateEventBgLevelGraph = ::RPG::GameCore::GameEntity* (*)(::RPG::Client::TrainParty::TrainPartySimpleTalkBgData*, const ::MethodInfo*);
    struct Hook_CreateEventBgLevelGraph { static constexpr ::std::uintptr_t rva = 0xF768F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEventBgLevelGraph"; using Fn = Fn_CreateEventBgLevelGraph; };
    static ::RPG::GameCore::GameEntity* CreateEventBgLevelGraph(::RPG::Client::TrainParty::TrainPartySimpleTalkBgData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_CREATEEVENTBGLEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::Client::TrainParty::TrainPartySimpleTalkBgData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_CREATEEVENTBGLEVELGRAPH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxPassengerSkillCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxPassengerSkillCount { static constexpr ::std::uintptr_t rva = 0xF769030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxPassengerSkillCount"; using Fn = Fn_GetMaxPassengerSkillCount; };
    static ::System::UInt32 GetMaxPassengerSkillCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETMAXPASSENGERSKILLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETMAXPASSENGERSKILLCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMeetingRankInfoByScore = ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMeetingRankInfoByScore { static constexpr ::std::uintptr_t rva = 0xF769130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMeetingRankInfoByScore"; using Fn = Fn_GetMeetingRankInfoByScore; };
    static ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* GetMeetingRankInfoByScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETMEETINGRANKINFOBYSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETMEETINGRANKINFOBYSCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStatusRankByExp = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStatusRankByExp { static constexpr ::std::uintptr_t rva = 0xF7691C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatusRankByExp"; using Fn = Fn_GetStatusRankByExp; };
    static ::System::UInt32 GetStatusRankByExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETSTATUSRANKBYEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETSTATUSRANKBYEXP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TransferToHeroRoom = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_TransferToHeroRoom { static constexpr ::std::uintptr_t rva = 0xF7692D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferToHeroRoom"; using Fn = Fn_TransferToHeroRoom; };
    static ::System::Boolean TransferToHeroRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_TRANSFERTOHEROROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_TRANSFERTOHEROROOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePamuEntity = ::RPG::GameCore::GameEntity* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreatePamuEntity { static constexpr ::std::uintptr_t rva = 0xF769A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePamuEntity"; using Fn = Fn_CreatePamuEntity; };
    static ::RPG::GameCore::GameEntity* CreatePamuEntity(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_CREATEPAMUENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_CREATEPAMUENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateMainEntranceUI3DPamuEntity = ::RPG::GameCore::GameEntity* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateMainEntranceUI3DPamuEntity { static constexpr ::std::uintptr_t rva = 0xF769D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMainEntranceUI3DPamuEntity"; using Fn = Fn_CreateMainEntranceUI3DPamuEntity; };
    static ::RPG::GameCore::GameEntity* CreateMainEntranceUI3DPamuEntity(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_CREATEMAINENTRANCEUI3DPAMUENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_CREATEMAINENTRANCEUI3DPAMUENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBuildUI3DPamuEntity = ::RPG::GameCore::GameEntity* (*)(::UnityEngine::Transform*, ::RPG::Client::TrainParty::TrainPartyBuildStepInfo*, const ::MethodInfo*);
    struct Hook_CreateBuildUI3DPamuEntity { static constexpr ::std::uintptr_t rva = 0xF769E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBuildUI3DPamuEntity"; using Fn = Fn_CreateBuildUI3DPamuEntity; };
    static ::RPG::GameCore::GameEntity* CreateBuildUI3DPamuEntity(::UnityEngine::Transform* a1, ::RPG::Client::TrainParty::TrainPartyBuildStepInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_CREATEBUILDUI3DPAMUENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::UnityEngine::Transform*, ::RPG::Client::TrainParty::TrainPartyBuildStepInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_CREATEBUILDUI3DPAMUENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBuildStepConfig = ::RPG::GameCore::TrainPartyStepConfigRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBuildStepConfig { static constexpr ::std::uintptr_t rva = 0xF76A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuildStepConfig"; using Fn = Fn_GetBuildStepConfig; };
    static ::RPG::GameCore::TrainPartyStepConfigRow* GetBuildStepConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETBUILDSTEPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyStepConfigRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETBUILDSTEPCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PlayBackGroundPerformance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PlayBackGroundPerformance { static constexpr ::std::uintptr_t rva = 0xF76A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBackGroundPerformance"; using Fn = Fn_PlayBackGroundPerformance; };
    static ::System::Void PlayBackGroundPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_PLAYBACKGROUNDPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_PLAYBACKGROUNDPERFORMANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PauseBackGroundPerformance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PauseBackGroundPerformance { static constexpr ::std::uintptr_t rva = 0xF76A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseBackGroundPerformance"; using Fn = Fn_PauseBackGroundPerformance; };
    static ::System::Void PauseBackGroundPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_PAUSEBACKGROUNDPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_PAUSEBACKGROUNDPERFORMANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTextMotionSpeed = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetTextMotionSpeed { static constexpr ::std::uintptr_t rva = 0xF76A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextMotionSpeed"; using Fn = Fn_GetTextMotionSpeed; };
    static ::System::Single GetTextMotionSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETTEXTMOTIONSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETTEXTMOTIONSPEED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEventPerformanceClickProtectTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetEventPerformanceClickProtectTime { static constexpr ::std::uintptr_t rva = 0xF76A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventPerformanceClickProtectTime"; using Fn = Fn_GetEventPerformanceClickProtectTime; };
    static ::System::Single GetEventPerformanceClickProtectTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETEVENTPERFORMANCECLICKPROTECTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETEVENTPERFORMANCECLICKPROTECTTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShowStreamingTransfer = ::System::Void (*)(::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_ShowStreamingTransfer { static constexpr ::std::uintptr_t rva = 0xF76A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowStreamingTransfer"; using Fn = Fn_ShowStreamingTransfer; };
    static ::System::Void ShowStreamingTransfer(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_SHOWSTREAMINGTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_SHOWSTREAMINGTRANSFER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGameplayUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGameplayUnlock { static constexpr ::std::uintptr_t rva = 0xF76A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGameplayUnlock"; using Fn = Fn_IsGameplayUnlock; };
    static ::System::Boolean IsGameplayUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_ISGAMEPLAYUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_ISGAMEPLAYUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckAndTransferToHeroRoom = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckAndTransferToHeroRoom { static constexpr ::std::uintptr_t rva = 0xF76A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndTransferToHeroRoom"; using Fn = Fn_CheckAndTransferToHeroRoom; };
    static ::System::Void CheckAndTransferToHeroRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_CHECKANDTRANSFERTOHEROROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_CHECKANDTRANSFERTOHEROROOM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDiyItemSubTypeIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDiyItemSubTypeIconPath { static constexpr ::std::uintptr_t rva = 0xF76AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiyItemSubTypeIconPath"; using Fn = Fn_GetDiyItemSubTypeIconPath; };
    static ::System::String* GetDiyItemSubTypeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GETDIYITEMSUBTYPEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GETDIYITEMSUBTYPEICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsActivityDiyItem = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsActivityDiyItem { static constexpr ::std::uintptr_t rva = 0xF76AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityDiyItem"; using Fn = Fn_IsActivityDiyItem; };
    static ::System::Boolean IsActivityDiyItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_ISACTIVITYDIYITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_ISACTIVITYDIYITEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TransferToPlayerRoom = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TransferToPlayerRoom { static constexpr ::std::uintptr_t rva = 0xF76ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferToPlayerRoom"; using Fn = Fn_TransferToPlayerRoom; };
    static ::System::Void TransferToPlayerRoom(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_TRANSFERTOPLAYERROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_TRANSFERTOPLAYERROOM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnEntityLoadFinish = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnEntityLoadFinish { static constexpr ::std::uintptr_t rva = 0xF76B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityLoadFinish"; using Fn = Fn_m_OnEntityLoadFinish; };
    static ::System::Void m_OnEntityLoadFinish(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_ONENTITYLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_ONENTITYLOADFINISH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::TrainPartyModule* (*)(const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xF768A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    static ::RPG::Client::TrainPartyModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainPartyModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GET_MODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_PLAYER_ROOM_ENTRANCE_ID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_PLAYER_ROOM_ENTRANCE_ID { static constexpr ::std::uintptr_t rva = 0xF76B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PLAYER_ROOM_ENTRANCE_ID"; using Fn = Fn_get_u_PLAYER_ROOM_ENTRANCE_ID; };
    static ::System::UInt32 get_u_PLAYER_ROOM_ENTRANCE_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYUTILS_GET_PLAYER_ROOM_ENTRANCE_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYUTILS_GET_PLAYER_ROOM_ENTRANCE_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyUtils) == 0x10, "TrainPartyUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
