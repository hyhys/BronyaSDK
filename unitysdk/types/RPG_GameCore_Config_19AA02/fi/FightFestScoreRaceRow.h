#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScoreRaceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIGHTFESTSCORERACEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F747490)
#define RPG_GAMECORE_FIGHTFESTSCORERACEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F746E90)

namespace RPG::GameCore {
namespace offsets {
struct FightFestScoreRaceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13713u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DetailImgPath = 0x10u;
    static constexpr ::std::size_t kField_ResultImgPath = 0x18u;
    static constexpr ::std::size_t kField_TutorialImgPath = 0x20u;
    static constexpr ::std::size_t kField_RaceBgFigurePath = 0x28u;
    static constexpr ::std::size_t kField_EventIDList = 0x30u;
    static constexpr ::std::size_t kField_TakeMainMissionID = 0x38u;
    static constexpr ::std::size_t kField_ScoreRaceType = 0x3Cu;
    static constexpr ::std::size_t kField_TutorialID = 0x40u;
    static constexpr ::std::size_t kField_RewardID = 0x44u;
    static constexpr ::std::size_t kField_SortWeight = 0x48u;
    static constexpr ::std::size_t kField_RaceDesc = 0x50u;
    static constexpr ::std::size_t kField_ScoreRaceID = 0x60u;
    static constexpr ::std::size_t kField_RedAvatarID = 0x64u;
    static constexpr ::std::size_t kField_StageName = 0x68u;
    static constexpr ::std::size_t kField_RewardScore = 0x78u;
    static constexpr ::std::size_t kField_PhaseID = 0x7Cu;
    static constexpr ::std::size_t kField_EventID = 0x80u;
    static constexpr ::std::size_t kField_BlueAvatarID = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F747490u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F746E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestScoreRaceRow_TypeDefinitionIndex = 13713u;
#pragma pack(push, 1)
class FightFestScoreRaceRow : public ::Il2CppObject {
public:
    ::System::String* DetailImgPath; // 0x10
    ::System::String* ResultImgPath; // 0x18
    ::System::String* TutorialImgPath; // 0x20
    ::System::String* RaceBgFigurePath; // 0x28
    ::Il2CppArray<::System::UInt32>* EventIDList; // 0x30
    ::System::UInt32 TakeMainMissionID; // 0x38
    ::RPG::GameCore::ScoreRaceType ScoreRaceType; // 0x3C
    ::System::UInt32 TutorialID; // 0x40
    ::System::UInt32 RewardID; // 0x44
    ::System::UInt32 SortWeight; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID RaceDesc; // 0x50
    ::System::UInt32 ScoreRaceID; // 0x60
    ::System::UInt32 RedAvatarID; // 0x64
    ::RPG::Client::TextID StageName; // 0x68
    ::System::UInt32 RewardScore; // 0x78
    ::System::UInt32 PhaseID; // 0x7C
    ::System::UInt32 EventID; // 0x80
    ::System::UInt32 BlueAvatarID; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F747490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTSCORERACEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTSCORERACEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestScoreRaceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F746E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FightFestScoreRaceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIGHTFESTSCORERACEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FightFestScoreRaceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIGHTFESTSCORERACEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestScoreRaceRow) == 0x88, "FightFestScoreRaceRow size mismatch");
static_assert(offsetof(FightFestScoreRaceRow, DetailImgPath) == 0x10, "FightFestScoreRaceRow.DetailImgPath offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, ResultImgPath) == 0x18, "FightFestScoreRaceRow.ResultImgPath offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, TutorialImgPath) == 0x20, "FightFestScoreRaceRow.TutorialImgPath offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, RaceBgFigurePath) == 0x28, "FightFestScoreRaceRow.RaceBgFigurePath offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, EventIDList) == 0x30, "FightFestScoreRaceRow.EventIDList offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, TakeMainMissionID) == 0x38, "FightFestScoreRaceRow.TakeMainMissionID offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, ScoreRaceType) == 0x3C, "FightFestScoreRaceRow.ScoreRaceType offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, TutorialID) == 0x40, "FightFestScoreRaceRow.TutorialID offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, RewardID) == 0x44, "FightFestScoreRaceRow.RewardID offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, SortWeight) == 0x48, "FightFestScoreRaceRow.SortWeight offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, RaceDesc) == 0x50, "FightFestScoreRaceRow.RaceDesc offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, ScoreRaceID) == 0x60, "FightFestScoreRaceRow.ScoreRaceID offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, RedAvatarID) == 0x64, "FightFestScoreRaceRow.RedAvatarID offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, StageName) == 0x68, "FightFestScoreRaceRow.StageName offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, RewardScore) == 0x78, "FightFestScoreRaceRow.RewardScore offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, PhaseID) == 0x7C, "FightFestScoreRaceRow.PhaseID offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, EventID) == 0x80, "FightFestScoreRaceRow.EventID offset mismatch");
static_assert(offsetof(FightFestScoreRaceRow, BlueAvatarID) == 0x84, "FightFestScoreRaceRow.BlueAvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
