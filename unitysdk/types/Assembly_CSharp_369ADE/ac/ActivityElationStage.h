#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYELATIONSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD60A580)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ID_OFFSET UNITYSDK_OFFSET(0xD606220)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6081D0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_LEVELDESCOUT_OFFSET UNITYSDK_OFFSET(0xD608240)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_LEVELDESCINUP_OFFSET UNITYSDK_OFFSET(0xD6082B0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_LEVELDESCINDOWN_OFFSET UNITYSDK_OFFSET(0xD608320)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD608390)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISSPECIALLEVEL_OFFSET UNITYSDK_OFFSET(0xD6083E0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_NEWMODIFIEDAVATARID_OFFSET UNITYSDK_OFFSET(0xD608440)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xD608490)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_MONSTERLIST_OFFSET UNITYSDK_OFFSET(0xD6084E0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_MAXROUNDS_OFFSET UNITYSDK_OFFSET(0xD6059F0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_TUTORIALGUIDEGROUPID_OFFSET UNITYSDK_OFFSET(0xD608530)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_HASHISTORY_OFFSET UNITYSDK_OFFSET(0xD608580)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISPERFECTFINISHED_OFFSET UNITYSDK_OFFSET(0xD6085C0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_REMAININGROUNDS_OFFSET UNITYSDK_OFFSET(0xD605A80)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_FINISHEDROUNDS_OFFSET UNITYSDK_OFFSET(0xD605A40)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_GIFTBOXLEVELLIST_OFFSET UNITYSDK_OFFSET(0xD608600)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_TARGETLIST_OFFSET UNITYSDK_OFFSET(0xD605450)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_RANK_OFFSET UNITYSDK_OFFSET(0xD6086A0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD608810)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISFRESH_OFFSET UNITYSDK_OFFSET(0xD608920)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_CHECKISNEW_OFFSET UNITYSDK_OFFSET(0xD606C20)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_CHECKISUNLOCKANIMHASSEEN_OFFSET UNITYSDK_OFFSET(0xD608980)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_MARKHASSEEN_OFFSET UNITYSDK_OFFSET(0xD608AE0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_MARKUNLOCKANIMHASSEEN_OFFSET UNITYSDK_OFFSET(0xD608CC0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_SETLEVELRESULT_OFFSET UNITYSDK_OFFSET(0xD607E10)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_ISTARGETCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD608EA0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GETSORTEDMONSTERS_OFFSET UNITYSDK_OFFSET(0xD608F10)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GETMODIFIEDAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xD609210)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GETNEWMODIFIEDAVATARID_OFFSET UNITYSDK_OFFSET(0xD609420)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GETNEWMODIFIEDAVATARDATA_OFFSET UNITYSDK_OFFSET(0xD6094B0)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xD609520)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GERSELECTABLEAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xD609670)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_GETTEAMSAVE_OFFSET UNITYSDK_OFFSET(0xD609910)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_SAVETEAM_OFFSET UNITYSDK_OFFSET(0xD60A010)
#define RPG_CLIENT_ACTIVITYELATIONSTAGE_CREATE_OFFSET UNITYSDK_OFFSET(0xD607D50)

namespace RPG::Client {
namespace offsets {
struct ActivityElationStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64072u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_TargetStatus = 0x18u;
    static constexpr ::std::size_t kField_m_FinishedRounds = 0x20u;
    static constexpr ::std::size_t kField_m_RemainingRounds = 0x24u;
    static constexpr ::std::size_t kField_m_ExistingHistory = 0x28u;
    static constexpr ::std::size_t kField_m_IsPerfectFinished = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD60A580u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD606220u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD6081D0u;
    static constexpr ::std::uintptr_t kRva_get_LevelDescOut = 0xD608240u;
    static constexpr ::std::uintptr_t kRva_get_LevelDescInUp = 0xD6082B0u;
    static constexpr ::std::uintptr_t kRva_get_LevelDescInDown = 0xD608320u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD608390u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialLevel = 0xD6083E0u;
    static constexpr ::std::uintptr_t kRva_get_NewModifiedAvatarID = 0xD608440u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xD608490u;
    static constexpr ::std::uintptr_t kRva_get_MonsterList = 0xD6084E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxRounds = 0xD6059F0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialGuideGroupID = 0xD608530u;
    static constexpr ::std::uintptr_t kRva_get_HasHistory = 0xD608580u;
    static constexpr ::std::uintptr_t kRva_get_IsPerfectFinished = 0xD6085C0u;
    static constexpr ::std::uintptr_t kRva_get_RemainingRounds = 0xD605A80u;
    static constexpr ::std::uintptr_t kRva_get_FinishedRounds = 0xD605A40u;
    static constexpr ::std::uintptr_t kRva_get_GiftBoxLevelList = 0xD608600u;
    static constexpr ::std::uintptr_t kRva_get_TargetList = 0xD605450u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xD6086A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xD608810u;
    static constexpr ::std::uintptr_t kRva_get_IsFresh = 0xD608920u;
    static constexpr ::std::uintptr_t kRva_CheckIsNew = 0xD606C20u;
    static constexpr ::std::uintptr_t kRva_CheckIsUnlockAnimHasSeen = 0xD608980u;
    static constexpr ::std::uintptr_t kRva_MarkHasSeen = 0xD608AE0u;
    static constexpr ::std::uintptr_t kRva_MarkUnlockAnimHasSeen = 0xD608CC0u;
    static constexpr ::std::uintptr_t kRva_SetLevelResult = 0xD607E10u;
    static constexpr ::std::uintptr_t kRva_IsTargetComplete = 0xD608EA0u;
    static constexpr ::std::uintptr_t kRva_GetSortedMonsters = 0xD608F10u;
    static constexpr ::std::uintptr_t kRva_GetModifiedAvatarDataList = 0xD609210u;
    static constexpr ::std::uintptr_t kRva_GetNewModifiedAvatarID = 0xD609420u;
    static constexpr ::std::uintptr_t kRva_GetNewModifiedAvatarData = 0xD6094B0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xD609520u;
    static constexpr ::std::uintptr_t kRva_GerSelectableAvatarDataList = 0xD609670u;
    static constexpr ::std::uintptr_t kRva_GetTeamSave = 0xD609910u;
    static constexpr ::std::uintptr_t kRva_SaveTeam = 0xD60A010u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD607D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationStage_TypeDefinitionIndex = 64072u;
#pragma pack(push, 1)
class ActivityElationStage : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityElationStage__u_u_c;
    ::RPG::GameCore::ActivityElationStageRow* m_Meta; // 0x10
    ::Il2CppArray<::System::Boolean>* m_TargetStatus; // 0x18
    ::System::UInt32 m_FinishedRounds; // 0x20
    ::System::UInt32 m_RemainingRounds; // 0x24
    ::System::Boolean m_ExistingHistory; // 0x28
    ::System::Boolean m_IsPerfectFinished; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityElationStageRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD60A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityElationStageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityElationStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD606220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD6081D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelDescOut = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDescOut { static constexpr ::std::uintptr_t rva = 0xD608240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDescOut"; using Fn = Fn_get_LevelDescOut; };
    ::RPG::Client::TextID get_LevelDescOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_LEVELDESCOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_LEVELDESCOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelDescInUp = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDescInUp { static constexpr ::std::uintptr_t rva = 0xD6082B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDescInUp"; using Fn = Fn_get_LevelDescInUp; };
    ::RPG::Client::TextID get_LevelDescInUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_LEVELDESCINUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_LEVELDESCINUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelDescInDown = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDescInDown { static constexpr ::std::uintptr_t rva = 0xD608320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDescInDown"; using Fn = Fn_get_LevelDescInDown; };
    ::RPG::Client::TextID get_LevelDescInDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_LEVELDESCINDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_LEVELDESCINDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD608390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecialLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialLevel { static constexpr ::std::uintptr_t rva = 0xD6083E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialLevel"; using Fn = Fn_get_IsSpecialLevel; };
    ::System::Boolean get_IsSpecialLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISSPECIALLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISSPECIALLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewModifiedAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewModifiedAvatarID { static constexpr ::std::uintptr_t rva = 0xD608440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewModifiedAvatarID"; using Fn = Fn_get_NewModifiedAvatarID; };
    ::System::UInt32 get_NewModifiedAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_NEWMODIFIEDAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_NEWMODIFIEDAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xD608490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterList { static constexpr ::std::uintptr_t rva = 0xD6084E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterList"; using Fn = Fn_get_MonsterList; };
    ::Il2CppArray<::System::UInt32>* get_MonsterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_MONSTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_MONSTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRounds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRounds { static constexpr ::std::uintptr_t rva = 0xD6059F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRounds"; using Fn = Fn_get_MaxRounds; };
    ::System::UInt32 get_MaxRounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_MAXROUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_MAXROUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialGuideGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialGuideGroupID { static constexpr ::std::uintptr_t rva = 0xD608530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialGuideGroupID"; using Fn = Fn_get_TutorialGuideGroupID; };
    ::System::UInt32 get_TutorialGuideGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_TUTORIALGUIDEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_TUTORIALGUIDEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasHistory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasHistory { static constexpr ::std::uintptr_t rva = 0xD608580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasHistory"; using Fn = Fn_get_HasHistory; };
    ::System::Boolean get_HasHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_HASHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_HASHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPerfectFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerfectFinished { static constexpr ::std::uintptr_t rva = 0xD6085C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerfectFinished"; using Fn = Fn_get_IsPerfectFinished; };
    ::System::Boolean get_IsPerfectFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISPERFECTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISPERFECTFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingRounds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingRounds { static constexpr ::std::uintptr_t rva = 0xD605A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingRounds"; using Fn = Fn_get_RemainingRounds; };
    ::System::UInt32 get_RemainingRounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_REMAININGROUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_REMAININGROUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedRounds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedRounds { static constexpr ::std::uintptr_t rva = 0xD605A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedRounds"; using Fn = Fn_get_FinishedRounds; };
    ::System::UInt32 get_FinishedRounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_FINISHEDROUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_FINISHEDROUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GiftBoxLevelList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftBoxLevelList { static constexpr ::std::uintptr_t rva = 0xD608600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftBoxLevelList"; using Fn = Fn_get_GiftBoxLevelList; };
    ::Il2CppList<::System::UInt32>* get_GiftBoxLevelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_GIFTBOXLEVELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_GIFTBOXLEVELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetList { static constexpr ::std::uintptr_t rva = 0xD605450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetList"; using Fn = Fn_get_TargetList; };
    ::Il2CppList<::System::UInt32>* get_TargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_TARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_TARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xD6086A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::Int32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD608810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFresh { static constexpr ::std::uintptr_t rva = 0xD608920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFresh"; using Fn = Fn_get_IsFresh; };
    ::System::Boolean get_IsFresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GET_ISFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsNew { static constexpr ::std::uintptr_t rva = 0xD606C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsNew"; using Fn = Fn_CheckIsNew; };
    ::System::Boolean CheckIsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_CHECKISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_CHECKISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsUnlockAnimHasSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsUnlockAnimHasSeen { static constexpr ::std::uintptr_t rva = 0xD608980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsUnlockAnimHasSeen"; using Fn = Fn_CheckIsUnlockAnimHasSeen; };
    ::System::Boolean CheckIsUnlockAnimHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_CHECKISUNLOCKANIMHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_CHECKISUNLOCKANIMHASSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasSeen { static constexpr ::std::uintptr_t rva = 0xD608AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasSeen"; using Fn = Fn_MarkHasSeen; };
    ::System::Void MarkHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_MARKHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_MARKHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkUnlockAnimHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkUnlockAnimHasSeen { static constexpr ::std::uintptr_t rva = 0xD608CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkUnlockAnimHasSeen"; using Fn = Fn_MarkUnlockAnimHasSeen; };
    ::System::Void MarkUnlockAnimHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_MARKUNLOCKANIMHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_MARKUNLOCKANIMHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLevelResult = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLevelResult { static constexpr ::std::uintptr_t rva = 0xD607E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevelResult"; using Fn = Fn_SetLevelResult; };
    ::System::Void SetLevelResult(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_SETLEVELRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_SETLEVELRESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsTargetComplete = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsTargetComplete { static constexpr ::std::uintptr_t rva = 0xD608EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetComplete"; using Fn = Fn_IsTargetComplete; };
    ::System::Boolean IsTargetComplete(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_ISTARGETCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_ISTARGETCOMPLETE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedMonsters = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedMonsters { static constexpr ::std::uintptr_t rva = 0xD608F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedMonsters"; using Fn = Fn_GetSortedMonsters; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetSortedMonsters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GETSORTEDMONSTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GETSORTEDMONSTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetModifiedAvatarDataList = ::Il2CppList<::RPG::Client::ActivityElationAvatarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetModifiedAvatarDataList { static constexpr ::std::uintptr_t rva = 0xD609210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedAvatarDataList"; using Fn = Fn_GetModifiedAvatarDataList; };
    ::Il2CppList<::RPG::Client::ActivityElationAvatarData*>* GetModifiedAvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GETMODIFIEDAVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityElationAvatarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GETMODIFIEDAVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewModifiedAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewModifiedAvatarID { static constexpr ::std::uintptr_t rva = 0xD609420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewModifiedAvatarID"; using Fn = Fn_GetNewModifiedAvatarID; };
    ::System::UInt32 GetNewModifiedAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GETNEWMODIFIEDAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GETNEWMODIFIEDAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewModifiedAvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewModifiedAvatarData { static constexpr ::std::uintptr_t rva = 0xD6094B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewModifiedAvatarData"; using Fn = Fn_GetNewModifiedAvatarData; };
    ::RPG::AvatarSystem::IAvatar* GetNewModifiedAvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GETNEWMODIFIEDAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GETNEWMODIFIEDAVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xD609520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GerSelectableAvatarDataList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GerSelectableAvatarDataList { static constexpr ::std::uintptr_t rva = 0xD609670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GerSelectableAvatarDataList"; using Fn = Fn_GerSelectableAvatarDataList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GerSelectableAvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GERSELECTABLEAVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GERSELECTABLEAVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamSave = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamSave { static constexpr ::std::uintptr_t rva = 0xD609910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamSave"; using Fn = Fn_GetTeamSave; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTeamSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_GETTEAMSAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_GETTEAMSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveTeam = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_SaveTeam { static constexpr ::std::uintptr_t rva = 0xD60A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTeam"; using Fn = Fn_SaveTeam; };
    ::System::Void SaveTeam(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_SAVETEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_SAVETEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityElationStage* (*)(::RPG::GameCore::ActivityElationStageRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD607D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityElationStage* Create(::RPG::GameCore::ActivityElationStageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONSTAGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityElationStage* (*)(::RPG::GameCore::ActivityElationStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONSTAGE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationStage) == 0x30, "ActivityElationStage size mismatch");
static_assert(offsetof(ActivityElationStage, m_Meta) == 0x10, "ActivityElationStage.m_Meta offset mismatch");
static_assert(offsetof(ActivityElationStage, m_TargetStatus) == 0x18, "ActivityElationStage.m_TargetStatus offset mismatch");
static_assert(offsetof(ActivityElationStage, m_FinishedRounds) == 0x20, "ActivityElationStage.m_FinishedRounds offset mismatch");
static_assert(offsetof(ActivityElationStage, m_RemainingRounds) == 0x24, "ActivityElationStage.m_RemainingRounds offset mismatch");
static_assert(offsetof(ActivityElationStage, m_ExistingHistory) == 0x28, "ActivityElationStage.m_ExistingHistory offset mismatch");
static_assert(offsetof(ActivityElationStage, m_IsPerfectFinished) == 0x29, "ActivityElationStage.m_IsPerfectFinished offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
