#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EVOLVEBUILDSTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72A080)
#define RPG_GAMECORE_EVOLVEBUILDSTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F728000)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11824u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamBonusIconPath = 0x10u;
    static constexpr ::std::size_t kField_InitialWeapon = 0x18u;
    static constexpr ::std::size_t kField_TrialAvatar = 0x20u;
    static constexpr ::std::size_t kField_FirstWinQuest = 0x28u;
    static constexpr ::std::size_t kField_StagePeriod3 = 0x30u;
    static constexpr ::std::size_t kField_RecommendList = 0x38u;
    static constexpr ::std::size_t kField_StagePeriod2 = 0x40u;
    static constexpr ::std::size_t kField_StagePeriod4 = 0x48u;
    static constexpr ::std::size_t kField_GearRecommendList = 0x50u;
    static constexpr ::std::size_t kField_StagePeriod1 = 0x58u;
    static constexpr ::std::size_t kField_RankList = 0x60u;
    static constexpr ::std::size_t kField_TeamBonusMazeBuffID = 0x68u;
    static constexpr ::std::size_t kField_UnlockQuest = 0x6Cu;
    static constexpr ::std::size_t kField_Name = 0x70u;
    static constexpr ::std::size_t kField_Season = 0x80u;
    static constexpr ::std::size_t kField_StageMergedID = 0x84u;
    static constexpr ::std::size_t kField_Desc = 0x88u;
    static constexpr ::std::size_t kField_TeamBonusShortDesc = 0x98u;
    static constexpr ::std::size_t kField_BuffTextFormat = 0xA8u;
    static constexpr ::std::size_t kField_PreName = 0xB8u;
    static constexpr ::std::size_t kField_IntroID = 0xC8u;
    static constexpr ::std::size_t kField_DevilDesc = 0xD0u;
    static constexpr ::std::size_t kField_WeaponSelectable = 0xE0u;
    static constexpr ::std::size_t kField_Difficulty = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72A080u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F728000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildStageRow_TypeDefinitionIndex = 11824u;
#pragma pack(push, 1)
class EvolveBuildStageRow : public ::Il2CppObject {
public:
    ::System::String* TeamBonusIconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* InitialWeapon; // 0x18
    ::Il2CppArray<::System::UInt32>* TrialAvatar; // 0x20
    ::Il2CppArray<::System::UInt32>* FirstWinQuest; // 0x28
    ::Il2CppArray<::System::UInt32>* StagePeriod3; // 0x30
    ::Il2CppArray<::CNCHEGIMEJM*>* RecommendList; // 0x38
    ::Il2CppArray<::System::UInt32>* StagePeriod2; // 0x40
    ::Il2CppArray<::System::UInt32>* StagePeriod4; // 0x48
    ::Il2CppArray<::System::UInt32>* GearRecommendList; // 0x50
    ::Il2CppArray<::System::UInt32>* StagePeriod1; // 0x58
    ::Il2CppArray<::KFGPEAIMBJK*>* RankList; // 0x60
    ::System::UInt32 TeamBonusMazeBuffID; // 0x68
    ::System::UInt32 UnlockQuest; // 0x6C
    ::RPG::Client::TextID Name; // 0x70
    ::RPG::GameCore::EvolveBuildSeason Season; // 0x80
    ::System::UInt32 StageMergedID; // 0x84
    ::RPG::Client::TextID Desc; // 0x88
    ::RPG::Client::TextID TeamBonusShortDesc; // 0x98
    ::RPG::Client::TextID BuffTextFormat; // 0xA8
    ::RPG::Client::TextID PreName; // 0xB8
    ::System::UInt32 IntroID; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::RPG::Client::TextID DevilDesc; // 0xD0
    ::System::Boolean WeaponSelectable; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Int32 Difficulty; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F728000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildStageRow) == 0xE8, "EvolveBuildStageRow size mismatch");
static_assert(offsetof(EvolveBuildStageRow, TeamBonusIconPath) == 0x10, "EvolveBuildStageRow.TeamBonusIconPath offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, InitialWeapon) == 0x18, "EvolveBuildStageRow.InitialWeapon offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, TrialAvatar) == 0x20, "EvolveBuildStageRow.TrialAvatar offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, FirstWinQuest) == 0x28, "EvolveBuildStageRow.FirstWinQuest offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, StagePeriod3) == 0x30, "EvolveBuildStageRow.StagePeriod3 offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, RecommendList) == 0x38, "EvolveBuildStageRow.RecommendList offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, StagePeriod2) == 0x40, "EvolveBuildStageRow.StagePeriod2 offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, StagePeriod4) == 0x48, "EvolveBuildStageRow.StagePeriod4 offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, GearRecommendList) == 0x50, "EvolveBuildStageRow.GearRecommendList offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, StagePeriod1) == 0x58, "EvolveBuildStageRow.StagePeriod1 offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, RankList) == 0x60, "EvolveBuildStageRow.RankList offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, TeamBonusMazeBuffID) == 0x68, "EvolveBuildStageRow.TeamBonusMazeBuffID offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, UnlockQuest) == 0x6C, "EvolveBuildStageRow.UnlockQuest offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, Name) == 0x70, "EvolveBuildStageRow.Name offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, Season) == 0x80, "EvolveBuildStageRow.Season offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, StageMergedID) == 0x84, "EvolveBuildStageRow.StageMergedID offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, Desc) == 0x88, "EvolveBuildStageRow.Desc offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, TeamBonusShortDesc) == 0x98, "EvolveBuildStageRow.TeamBonusShortDesc offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, BuffTextFormat) == 0xA8, "EvolveBuildStageRow.BuffTextFormat offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, PreName) == 0xB8, "EvolveBuildStageRow.PreName offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, IntroID) == 0xC8, "EvolveBuildStageRow.IntroID offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, DevilDesc) == 0xD0, "EvolveBuildStageRow.DevilDesc offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, WeaponSelectable) == 0xE0, "EvolveBuildStageRow.WeaponSelectable offset mismatch");
static_assert(offsetof(EvolveBuildStageRow, Difficulty) == 0xE4, "EvolveBuildStageRow.Difficulty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
