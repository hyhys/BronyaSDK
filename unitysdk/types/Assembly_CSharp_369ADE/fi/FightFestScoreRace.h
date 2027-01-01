#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTFESTSCORERACE_CTOR_OFFSET UNITYSDK_OFFSET(0xE304680)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEID_OFFSET UNITYSDK_OFFSET(0xE30CFA0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_SET_RACEID_OFFSET UNITYSDK_OFFSET(0xE30CFB0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEDATADICT_OFFSET UNITYSDK_OFFSET(0xE30CFC0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_SET_RACEDATADICT_OFFSET UNITYSDK_OFFSET(0xE30CFD0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEDATA_OFFSET UNITYSDK_OFFSET(0xE30CFE0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_SELFINFO_OFFSET UNITYSDK_OFFSET(0xE30D060)
#define RPG_CLIENT_FIGHTFESTSCORERACE_SET_SELFINFO_OFFSET UNITYSDK_OFFSET(0xE30D070)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_RIVALINFO_OFFSET UNITYSDK_OFFSET(0xE30D080)
#define RPG_CLIENT_FIGHTFESTSCORERACE_SET_RIVALINFO_OFFSET UNITYSDK_OFFSET(0xE30D090)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_RELATEDMAINMISSION_OFFSET UNITYSDK_OFFSET(0xE30D0A0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE307220)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE30D180)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_ISSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xE3074F0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_PHASEID_OFFSET UNITYSDK_OFFSET(0xE30D1E0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_SCORERACETYPE_OFFSET UNITYSDK_OFFSET(0xE305570)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xE30D230)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_TAKEMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xE3055C0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_REWARDSCORE_OFFSET UNITYSDK_OFFSET(0xE30D280)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE30D2D0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_STAGENAME_OFFSET UNITYSDK_OFFSET(0xE30D320)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEBGFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE30D3A0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_DETAILIMGPATH_OFFSET UNITYSDK_OFFSET(0xE30D400)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_RESULTIMGPATH_OFFSET UNITYSDK_OFFSET(0xE30D460)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_TUTORIALIMGPATH_OFFSET UNITYSDK_OFFSET(0xE30D4C0)
#define RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEDESC_OFFSET UNITYSDK_OFFSET(0xE30D520)

namespace RPG::Client {
namespace offsets {
struct FightFestScoreRace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66814u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RaceDataDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelfInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_m_RivalInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RaceID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE304680u;
    static constexpr ::std::uintptr_t kRva_get_RaceID = 0xE30CFA0u;
    static constexpr ::std::uintptr_t kRva_set_RaceID = 0xE30CFB0u;
    static constexpr ::std::uintptr_t kRva_get_RaceDataDict = 0xE30CFC0u;
    static constexpr ::std::uintptr_t kRva_set_RaceDataDict = 0xE30CFD0u;
    static constexpr ::std::uintptr_t kRva_get_RaceData = 0xE30CFE0u;
    static constexpr ::std::uintptr_t kRva_get_SelfInfo = 0xE30D060u;
    static constexpr ::std::uintptr_t kRva_set_SelfInfo = 0xE30D070u;
    static constexpr ::std::uintptr_t kRva_get_RivalInfo = 0xE30D080u;
    static constexpr ::std::uintptr_t kRva_set_RivalInfo = 0xE30D090u;
    static constexpr ::std::uintptr_t kRva_get_RelatedMainMission = 0xE30D0A0u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xE307220u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xE30D180u;
    static constexpr ::std::uintptr_t kRva_get_IsSeenUnlock = 0xE3074F0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseID = 0xE30D1E0u;
    static constexpr ::std::uintptr_t kRva_get_ScoreRaceType = 0xE305570u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xE30D230u;
    static constexpr ::std::uintptr_t kRva_get_TakeMainMissionID = 0xE3055C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardScore = 0xE30D280u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE30D2D0u;
    static constexpr ::std::uintptr_t kRva_get_StageName = 0xE30D320u;
    static constexpr ::std::uintptr_t kRva_get_RaceBgFigurePath = 0xE30D3A0u;
    static constexpr ::std::uintptr_t kRva_get_DetailImgPath = 0xE30D400u;
    static constexpr ::std::uintptr_t kRva_get_ResultImgPath = 0xE30D460u;
    static constexpr ::std::uintptr_t kRva_get_TutorialImgPath = 0xE30D4C0u;
    static constexpr ::std::uintptr_t kRva_get_RaceDesc = 0xE30D520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestScoreRace_TypeDefinitionIndex = 66814u;
#pragma pack(push, 1)
class FightFestScoreRace : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestRaceData*>* m_RaceDataDict_k_u_BackingField; // 0x10
    ::RPG::Client::FightFestPlayerInfo* m_SelfInfo_k_u_BackingField; // 0x18
    ::RPG::GameCore::FightFestScoreRaceRow* m_Row; // 0x20
    ::RPG::Client::FightFestPlayerInfo* m_RivalInfo_k_u_BackingField; // 0x28
    ::System::UInt32 m_RaceID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FightFestScoreRaceRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE304680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FightFestScoreRaceRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestScoreRaceRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceID { static constexpr ::std::uintptr_t rva = 0xE30CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceID"; using Fn = Fn_get_RaceID; };
    ::System::UInt32 get_RaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RaceID { static constexpr ::std::uintptr_t rva = 0xE30CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceID"; using Fn = Fn_set_RaceID; };
    ::System::Void set_RaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_SET_RACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_SET_RACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestRaceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceDataDict { static constexpr ::std::uintptr_t rva = 0xE30CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceDataDict"; using Fn = Fn_get_RaceDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestRaceData*>* get_RaceDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestRaceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestRaceData*>*, const ::MethodInfo*);
    struct Hook_set_RaceDataDict { static constexpr ::std::uintptr_t rva = 0xE30CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceDataDict"; using Fn = Fn_set_RaceDataDict; };
    ::System::Void set_RaceDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestRaceData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_SET_RACEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FightFestRaceData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_SET_RACEDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceData = ::RPG::Client::FightFestRaceData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceData { static constexpr ::std::uintptr_t rva = 0xE30CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceData"; using Fn = Fn_get_RaceData; };
    ::RPG::Client::FightFestRaceData* get_RaceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestRaceData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfInfo = ::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfInfo { static constexpr ::std::uintptr_t rva = 0xE30D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfInfo"; using Fn = Fn_get_SelfInfo; };
    ::RPG::Client::FightFestPlayerInfo* get_SelfInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_SELFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_SELFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfInfo = ::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*);
    struct Hook_set_SelfInfo { static constexpr ::std::uintptr_t rva = 0xE30D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfInfo"; using Fn = Fn_set_SelfInfo; };
    ::System::Void set_SelfInfo(::RPG::Client::FightFestPlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_SET_SELFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_SET_SELFINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RivalInfo = ::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RivalInfo { static constexpr ::std::uintptr_t rva = 0xE30D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RivalInfo"; using Fn = Fn_get_RivalInfo; };
    ::RPG::Client::FightFestPlayerInfo* get_RivalInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_RIVALINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_RIVALINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RivalInfo = ::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*);
    struct Hook_set_RivalInfo { static constexpr ::std::uintptr_t rva = 0xE30D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RivalInfo"; using Fn = Fn_set_RivalInfo; };
    ::System::Void set_RivalInfo(::RPG::Client::FightFestPlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_SET_RIVALINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_SET_RIVALINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedMainMission = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedMainMission { static constexpr ::std::uintptr_t rva = 0xE30D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedMainMission"; using Fn = Fn_get_RelatedMainMission; };
    ::RPG::Client::MainMissionData* get_RelatedMainMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_RELATEDMAINMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_RELATEDMAINMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xE307220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xE30D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSeenUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeenUnlock { static constexpr ::std::uintptr_t rva = 0xE3074F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeenUnlock"; using Fn = Fn_get_IsSeenUnlock; };
    ::System::Boolean get_IsSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_ISSEENUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_ISSEENUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseID { static constexpr ::std::uintptr_t rva = 0xE30D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseID"; using Fn = Fn_get_PhaseID; };
    ::System::UInt32 get_PhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_PHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_PHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScoreRaceType = ::RPG::GameCore::ScoreRaceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreRaceType { static constexpr ::std::uintptr_t rva = 0xE305570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreRaceType"; using Fn = Fn_get_ScoreRaceType; };
    ::RPG::GameCore::ScoreRaceType get_ScoreRaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_SCORERACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ScoreRaceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_SCORERACETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xE30D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TakeMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TakeMainMissionID { static constexpr ::std::uintptr_t rva = 0xE3055C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TakeMainMissionID"; using Fn = Fn_get_TakeMainMissionID; };
    ::System::UInt32 get_TakeMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_TAKEMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_TAKEMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardScore { static constexpr ::std::uintptr_t rva = 0xE30D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardScore"; using Fn = Fn_get_RewardScore; };
    ::System::UInt32 get_RewardScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_REWARDSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_REWARDSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE30D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageName { static constexpr ::std::uintptr_t rva = 0xE30D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageName"; using Fn = Fn_get_StageName; };
    ::RPG::Client::TextID get_StageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_STAGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_STAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaceBgFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceBgFigurePath { static constexpr ::std::uintptr_t rva = 0xE30D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceBgFigurePath"; using Fn = Fn_get_RaceBgFigurePath; };
    ::System::String* get_RaceBgFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEBGFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEBGFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DetailImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailImgPath { static constexpr ::std::uintptr_t rva = 0xE30D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailImgPath"; using Fn = Fn_get_DetailImgPath; };
    ::System::String* get_DetailImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_DETAILIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_DETAILIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultImgPath { static constexpr ::std::uintptr_t rva = 0xE30D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultImgPath"; using Fn = Fn_get_ResultImgPath; };
    ::System::String* get_ResultImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_RESULTIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_RESULTIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialImgPath { static constexpr ::std::uintptr_t rva = 0xE30D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialImgPath"; using Fn = Fn_get_TutorialImgPath; };
    ::System::String* get_TutorialImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_TUTORIALIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_TUTORIALIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaceDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceDesc { static constexpr ::std::uintptr_t rva = 0xE30D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceDesc"; using Fn = Fn_get_RaceDesc; };
    ::RPG::Client::TextID get_RaceDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCORERACE_GET_RACEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestScoreRace) == 0x38, "FightFestScoreRace size mismatch");
static_assert(offsetof(FightFestScoreRace, m_RaceDataDict_k_u_BackingField) == 0x10, "FightFestScoreRace.m_RaceDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestScoreRace, m_SelfInfo_k_u_BackingField) == 0x18, "FightFestScoreRace.m_SelfInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestScoreRace, m_Row) == 0x20, "FightFestScoreRace.m_Row offset mismatch");
static_assert(offsetof(FightFestScoreRace, m_RivalInfo_k_u_BackingField) == 0x28, "FightFestScoreRace.m_RivalInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestScoreRace, m_RaceID_k_u_BackingField) == 0x30, "FightFestScoreRace.m_RaceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
