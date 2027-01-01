#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD79A4E0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD79A6D0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_PRESTAGEID_OFFSET UNITYSDK_OFFSET(0xD79AB70)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_PRESTAGE_OFFSET UNITYSDK_OFFSET(0xD79AD00)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD79ADB0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERGRAYFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD79AE00)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERBGFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD79AE50)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD79AEA0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_QUESTLIST_OFFSET UNITYSDK_OFFSET(0xD796220)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_QUESTGROUPID_OFFSET UNITYSDK_OFFSET(0xD79AA60)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_BATTLETYPE_OFFSET UNITYSDK_OFFSET(0xD79AF10)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_COSTLIMIT_OFFSET UNITYSDK_OFFSET(0xD79AF60)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_AVAILABLEBUFFS_OFFSET UNITYSDK_OFFSET(0xD79AFB0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_BOSSDETAILS_OFFSET UNITYSDK_OFFSET(0xD79AFC0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SCOREINTERVAL_OFFSET UNITYSDK_OFFSET(0xD79AFD0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_CLEARSCORELINE_OFFSET UNITYSDK_OFFSET(0xD7999E0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_RECOMMENDNATURE_OFFSET UNITYSDK_OFFSET(0xD79B020)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xD79B070)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_FIGHTEVENTID_OFFSET UNITYSDK_OFFSET(0xD79B1E0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD79B230)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_RECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xD79B310)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERLIST_OFFSET UNITYSDK_OFFSET(0xD79B3D0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_HISTORYHIGHSCORE_OFFSET UNITYSDK_OFFSET(0xD79B5B0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_HISTORYHIGHSCORE_OFFSET UNITYSDK_OFFSET(0xD79B5C0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xD79B5D0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xD796270)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISCHALLENGED_OFFSET UNITYSDK_OFFSET(0xD79B630)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISCLEARED_OFFSET UNITYSDK_OFFSET(0xD796370)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISVICTORY_OFFSET UNITYSDK_OFFSET(0xD79B790)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_ISVICTORY_OFFSET UNITYSDK_OFFSET(0xD79B7A0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SHOULDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xD79B7B0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_SHOULDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xD79B7C0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SHOULDPLAYVICTORYANIM_OFFSET UNITYSDK_OFFSET(0xD79B7D0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_SHOULDPLAYVICTORYANIM_OFFSET UNITYSDK_OFFSET(0xD79B7E0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISCLICKED_OFFSET UNITYSDK_OFFSET(0xD79B7F0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_ISCLICKED_OFFSET UNITYSDK_OFFSET(0xD79B920)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISACTIVITYINPROGRESS_OFFSET UNITYSDK_OFFSET(0xD79BBD0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xD7961B0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_LASTBATTLEAVATARS_OFFSET UNITYSDK_OFFSET(0xD79BC90)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_LASTBATTLEBUFFS_OFFSET UNITYSDK_OFFSET(0xD79BCA0)

namespace RPG::Client {
namespace offsets {
struct ActivityStrongChallengeStageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64505u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastBattleBuffs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BossDetails_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvailableBuffs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LastBattleAvatars_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Row = 0x30u;
    static constexpr ::std::size_t kField_m_HistoryHighScore_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShouldPlayUnlockAnim_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ShouldPlayVictoryAnim_k_u_BackingField = 0x3Du;
    static constexpr ::std::size_t kField_m_IsVictory_k_u_BackingField = 0x3Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD79A4E0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD79A6D0u;
    static constexpr ::std::uintptr_t kRva_get_PreStageID = 0xD79AB70u;
    static constexpr ::std::uintptr_t kRva_get_PreStage = 0xD79AD00u;
    static constexpr ::std::uintptr_t kRva_get_MonsterFigurePath = 0xD79ADB0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterGrayFigurePath = 0xD79AE00u;
    static constexpr ::std::uintptr_t kRva_get_MonsterBgFigurePath = 0xD79AE50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD79AEA0u;
    static constexpr ::std::uintptr_t kRva_get_QuestList = 0xD796220u;
    static constexpr ::std::uintptr_t kRva_get_QuestGroupID = 0xD79AA60u;
    static constexpr ::std::uintptr_t kRva_get_BattleType = 0xD79AF10u;
    static constexpr ::std::uintptr_t kRva_get_CostLimit = 0xD79AF60u;
    static constexpr ::std::uintptr_t kRva_get_AvailableBuffs = 0xD79AFB0u;
    static constexpr ::std::uintptr_t kRva_get_BossDetails = 0xD79AFC0u;
    static constexpr ::std::uintptr_t kRva_get_ScoreInterval = 0xD79AFD0u;
    static constexpr ::std::uintptr_t kRva_get_ClearScoreLine = 0xD7999E0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendNature = 0xD79B020u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xD79B070u;
    static constexpr ::std::uintptr_t kRva_get_FightEventID = 0xD79B1E0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xD79B230u;
    static constexpr ::std::uintptr_t kRva_get_RecommendLevel = 0xD79B310u;
    static constexpr ::std::uintptr_t kRva_get_MonsterList = 0xD79B3D0u;
    static constexpr ::std::uintptr_t kRva_get_HistoryHighScore = 0xD79B5B0u;
    static constexpr ::std::uintptr_t kRva_set_HistoryHighScore = 0xD79B5C0u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0xD79B5D0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xD796270u;
    static constexpr ::std::uintptr_t kRva_get_IsChallenged = 0xD79B630u;
    static constexpr ::std::uintptr_t kRva_get_IsCleared = 0xD796370u;
    static constexpr ::std::uintptr_t kRva_get_IsVictory = 0xD79B790u;
    static constexpr ::std::uintptr_t kRva_set_IsVictory = 0xD79B7A0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldPlayUnlockAnim = 0xD79B7B0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldPlayUnlockAnim = 0xD79B7C0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldPlayVictoryAnim = 0xD79B7D0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldPlayVictoryAnim = 0xD79B7E0u;
    static constexpr ::std::uintptr_t kRva_get_IsClicked = 0xD79B7F0u;
    static constexpr ::std::uintptr_t kRva_set_IsClicked = 0xD79B920u;
    static constexpr ::std::uintptr_t kRva_get_IsActivityInProgress = 0xD79BBD0u;
    static constexpr ::std::uintptr_t kRva_get_ShowRedDot = 0xD7961B0u;
    static constexpr ::std::uintptr_t kRva_get_LastBattleAvatars = 0xD79BC90u;
    static constexpr ::std::uintptr_t kRva_get_LastBattleBuffs = 0xD79BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStrongChallengeStageData_TypeDefinitionIndex = 64505u;
#pragma pack(push, 1)
class ActivityStrongChallengeStageData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::ActivityStrongChallengeStageData__u_u_O;
    using u_u_c = ::RPG::Client::ActivityStrongChallengeStageData__u_u_c;
    ::Il2CppList<::RPG::Client::ActivityStrongChallengeBuffData*>* m_LastBattleBuffs_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ActivityStrongChallengeBossDetailData*>* m_BossDetails_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ActivityStrongChallengeBuffData*>* m_AvailableBuffs_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_LastBattleAvatars_k_u_BackingField; // 0x28
    ::RPG::GameCore::StrongChallengeStageRow* m_Row; // 0x30
    ::System::UInt32 m_HistoryHighScore_k_u_BackingField; // 0x38
    ::System::Boolean m_ShouldPlayUnlockAnim_k_u_BackingField; // 0x3C
    ::System::Boolean m_ShouldPlayVictoryAnim_k_u_BackingField; // 0x3D
    ::System::Boolean m_IsVictory_k_u_BackingField; // 0x3E
    ::std::uint8_t _tail_pad_0x3F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StrongChallengeStageRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD79A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StrongChallengeStageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StrongChallengeStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD79A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreStageID { static constexpr ::std::uintptr_t rva = 0xD79AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreStageID"; using Fn = Fn_get_PreStageID; };
    ::System::UInt32 get_PreStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_PRESTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_PRESTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreStage = ::RPG::Client::ActivityStrongChallengeStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreStage { static constexpr ::std::uintptr_t rva = 0xD79AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreStage"; using Fn = Fn_get_PreStage; };
    ::RPG::Client::ActivityStrongChallengeStageData* get_PreStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_PRESTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityStrongChallengeStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_PRESTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterFigurePath { static constexpr ::std::uintptr_t rva = 0xD79ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterFigurePath"; using Fn = Fn_get_MonsterFigurePath; };
    ::System::String* get_MonsterFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterGrayFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterGrayFigurePath { static constexpr ::std::uintptr_t rva = 0xD79AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterGrayFigurePath"; using Fn = Fn_get_MonsterGrayFigurePath; };
    ::System::String* get_MonsterGrayFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERGRAYFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERGRAYFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterBgFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterBgFigurePath { static constexpr ::std::uintptr_t rva = 0xD79AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterBgFigurePath"; using Fn = Fn_get_MonsterBgFigurePath; };
    ::System::String* get_MonsterBgFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERBGFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERBGFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD79AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestList { static constexpr ::std::uintptr_t rva = 0xD796220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestList"; using Fn = Fn_get_QuestList; };
    ::Il2CppArray<::System::UInt32>* get_QuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_QUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_QUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestGroupID { static constexpr ::std::uintptr_t rva = 0xD79AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestGroupID"; using Fn = Fn_get_QuestGroupID; };
    ::System::UInt32 get_QuestGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_QUESTGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_QUESTGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleType = ::RPG::GameCore::StrongChallengeBattleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleType { static constexpr ::std::uintptr_t rva = 0xD79AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleType"; using Fn = Fn_get_BattleType; };
    ::RPG::GameCore::StrongChallengeBattleType get_BattleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_BATTLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StrongChallengeBattleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_BATTLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostLimit { static constexpr ::std::uintptr_t rva = 0xD79AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostLimit"; using Fn = Fn_get_CostLimit; };
    ::System::UInt32 get_CostLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_COSTLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_COSTLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvailableBuffs = ::Il2CppList<::RPG::Client::ActivityStrongChallengeBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableBuffs { static constexpr ::std::uintptr_t rva = 0xD79AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableBuffs"; using Fn = Fn_get_AvailableBuffs; };
    ::Il2CppList<::RPG::Client::ActivityStrongChallengeBuffData*>* get_AvailableBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_AVAILABLEBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityStrongChallengeBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_AVAILABLEBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossDetails = ::Il2CppList<::RPG::Client::ActivityStrongChallengeBossDetailData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossDetails { static constexpr ::std::uintptr_t rva = 0xD79AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossDetails"; using Fn = Fn_get_BossDetails; };
    ::Il2CppList<::RPG::Client::ActivityStrongChallengeBossDetailData*>* get_BossDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_BOSSDETAILS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityStrongChallengeBossDetailData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_BOSSDETAILS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScoreInterval = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreInterval { static constexpr ::std::uintptr_t rva = 0xD79AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreInterval"; using Fn = Fn_get_ScoreInterval; };
    ::Il2CppArray<::System::UInt32>* get_ScoreInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SCOREINTERVAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SCOREINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClearScoreLine = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearScoreLine { static constexpr ::std::uintptr_t rva = 0xD7999E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearScoreLine"; using Fn = Fn_get_ClearScoreLine; };
    ::System::UInt32 get_ClearScoreLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_CLEARSCORELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_CLEARSCORELINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendNature = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendNature { static constexpr ::std::uintptr_t rva = 0xD79B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendNature"; using Fn = Fn_get_RecommendNature; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_RecommendNature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_RECOMMENDNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_RECOMMENDNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xD79B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightEventID { static constexpr ::std::uintptr_t rva = 0xD79B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightEventID"; using Fn = Fn_get_FightEventID; };
    ::System::UInt32 get_FightEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_FIGHTEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_FIGHTEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD79B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendLevel { static constexpr ::std::uintptr_t rva = 0xD79B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendLevel"; using Fn = Fn_get_RecommendLevel; };
    ::System::UInt32 get_RecommendLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_RECOMMENDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_RECOMMENDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterList { static constexpr ::std::uintptr_t rva = 0xD79B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterList"; using Fn = Fn_get_MonsterList; };
    ::Il2CppArray<::System::UInt32>* get_MonsterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_MONSTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HistoryHighScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryHighScore { static constexpr ::std::uintptr_t rva = 0xD79B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryHighScore"; using Fn = Fn_get_HistoryHighScore; };
    ::System::UInt32 get_HistoryHighScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_HISTORYHIGHSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_HISTORYHIGHSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryHighScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HistoryHighScore { static constexpr ::std::uintptr_t rva = 0xD79B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryHighScore"; using Fn = Fn_set_HistoryHighScore; };
    ::System::Void set_HistoryHighScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_HISTORYHIGHSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_HISTORYHIGHSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0xD79B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xD796270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChallenged { static constexpr ::std::uintptr_t rva = 0xD79B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChallenged"; using Fn = Fn_get_IsChallenged; };
    ::System::Boolean get_IsChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCleared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCleared { static constexpr ::std::uintptr_t rva = 0xD796370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCleared"; using Fn = Fn_get_IsCleared; };
    ::System::Boolean get_IsCleared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISCLEARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISCLEARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVictory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVictory { static constexpr ::std::uintptr_t rva = 0xD79B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVictory"; using Fn = Fn_get_IsVictory; };
    ::System::Boolean get_IsVictory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISVICTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISVICTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVictory = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVictory { static constexpr ::std::uintptr_t rva = 0xD79B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVictory"; using Fn = Fn_set_IsVictory; };
    ::System::Void set_IsVictory(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_ISVICTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_ISVICTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldPlayUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xD79B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldPlayUnlockAnim"; using Fn = Fn_get_ShouldPlayUnlockAnim; };
    ::System::Boolean get_ShouldPlayUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SHOULDPLAYUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SHOULDPLAYUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldPlayUnlockAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xD79B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldPlayUnlockAnim"; using Fn = Fn_set_ShouldPlayUnlockAnim; };
    ::System::Void set_ShouldPlayUnlockAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_SHOULDPLAYUNLOCKANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_SHOULDPLAYUNLOCKANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldPlayVictoryAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldPlayVictoryAnim { static constexpr ::std::uintptr_t rva = 0xD79B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldPlayVictoryAnim"; using Fn = Fn_get_ShouldPlayVictoryAnim; };
    ::System::Boolean get_ShouldPlayVictoryAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SHOULDPLAYVICTORYANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SHOULDPLAYVICTORYANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldPlayVictoryAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldPlayVictoryAnim { static constexpr ::std::uintptr_t rva = 0xD79B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldPlayVictoryAnim"; using Fn = Fn_set_ShouldPlayVictoryAnim; };
    ::System::Void set_ShouldPlayVictoryAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_SHOULDPLAYVICTORYANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_SHOULDPLAYVICTORYANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsClicked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClicked { static constexpr ::std::uintptr_t rva = 0xD79B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClicked"; using Fn = Fn_get_IsClicked; };
    ::System::Boolean get_IsClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISCLICKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsClicked { static constexpr ::std::uintptr_t rva = 0xD79B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsClicked"; using Fn = Fn_set_IsClicked; };
    ::System::Void set_IsClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_ISCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_SET_ISCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActivityInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivityInProgress { static constexpr ::std::uintptr_t rva = 0xD79BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivityInProgress"; using Fn = Fn_get_IsActivityInProgress; };
    ::System::Boolean get_IsActivityInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISACTIVITYINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_ISACTIVITYINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRedDot { static constexpr ::std::uintptr_t rva = 0xD7961B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRedDot"; using Fn = Fn_get_ShowRedDot; };
    ::System::Boolean get_ShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_SHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastBattleAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBattleAvatars { static constexpr ::std::uintptr_t rva = 0xD79BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBattleAvatars"; using Fn = Fn_get_LastBattleAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_LastBattleAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_LASTBATTLEAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_LASTBATTLEAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastBattleBuffs = ::Il2CppList<::RPG::Client::ActivityStrongChallengeBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBattleBuffs { static constexpr ::std::uintptr_t rva = 0xD79BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBattleBuffs"; using Fn = Fn_get_LastBattleBuffs; };
    ::Il2CppList<::RPG::Client::ActivityStrongChallengeBuffData*>* get_LastBattleBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_LASTBATTLEBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityStrongChallengeBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGESTAGEDATA_GET_LASTBATTLEBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStrongChallengeStageData) == 0x40, "ActivityStrongChallengeStageData size mismatch");
static_assert(offsetof(ActivityStrongChallengeStageData, m_LastBattleBuffs_k_u_BackingField) == 0x10, "ActivityStrongChallengeStageData.m_LastBattleBuffs_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeStageData, m_BossDetails_k_u_BackingField) == 0x18, "ActivityStrongChallengeStageData.m_BossDetails_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeStageData, m_AvailableBuffs_k_u_BackingField) == 0x20, "ActivityStrongChallengeStageData.m_AvailableBuffs_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeStageData, m_LastBattleAvatars_k_u_BackingField) == 0x28, "ActivityStrongChallengeStageData.m_LastBattleAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeStageData, m_Row) == 0x30, "ActivityStrongChallengeStageData.m_Row offset mismatch");
static_assert(offsetof(ActivityStrongChallengeStageData, m_HistoryHighScore_k_u_BackingField) == 0x38, "ActivityStrongChallengeStageData.m_HistoryHighScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeStageData, m_ShouldPlayUnlockAnim_k_u_BackingField) == 0x3C, "ActivityStrongChallengeStageData.m_ShouldPlayUnlockAnim_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeStageData, m_ShouldPlayVictoryAnim_k_u_BackingField) == 0x3D, "ActivityStrongChallengeStageData.m_ShouldPlayVictoryAnim_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeStageData, m_IsVictory_k_u_BackingField) == 0x3E, "ActivityStrongChallengeStageData.m_IsVictory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
