#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StarFightSeason.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYSTARFIGHTGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F429690)
#define RPG_GAMECORE_ACTIVITYSTARFIGHTGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4291D0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityStarFightGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12824u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ElementList = 0x10u;
    static constexpr ::std::size_t kField_TrialAvatar = 0x18u;
    static constexpr ::std::size_t kField_GroupPicPath = 0x20u;
    static constexpr ::std::size_t kField_EvaluateWave = 0x28u;
    static constexpr ::std::size_t kField_GroupTitle = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x40u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x44u;
    static constexpr ::std::size_t kField_PerfectWave = 0x48u;
    static constexpr ::std::size_t kField_TutorialGuideID = 0x4Cu;
    static constexpr ::std::size_t kField_Season = 0x50u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x54u;
    static constexpr ::std::size_t kField_PerfectQuest = 0x58u;
    static constexpr ::std::size_t kField_FightStageDesc = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F429690u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4291D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStarFightGroupRow_TypeDefinitionIndex = 12824u;
#pragma pack(push, 1)
class ActivityStarFightGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* ElementList; // 0x10
    ::Il2CppArray<::System::UInt32>* TrialAvatar; // 0x18
    ::System::String* GroupPicPath; // 0x20
    ::Il2CppArray<::System::UInt32>* EvaluateWave; // 0x28
    ::RPG::Client::TextID GroupTitle; // 0x30
    ::System::UInt32 GroupID; // 0x40
    ::System::UInt32 MazeBuffID; // 0x44
    ::System::UInt32 PerfectWave; // 0x48
    ::System::UInt32 TutorialGuideID; // 0x4C
    ::RPG::GameCore::StarFightSeason Season; // 0x50
    ::System::UInt32 ActivityModuleID; // 0x54
    ::System::UInt32 PerfectQuest; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID FightStageDesc; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F429690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSTARFIGHTGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSTARFIGHTGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityStarFightGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4291D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityStarFightGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSTARFIGHTGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityStarFightGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSTARFIGHTGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStarFightGroupRow) == 0x70, "ActivityStarFightGroupRow size mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, ElementList) == 0x10, "ActivityStarFightGroupRow.ElementList offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, TrialAvatar) == 0x18, "ActivityStarFightGroupRow.TrialAvatar offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, GroupPicPath) == 0x20, "ActivityStarFightGroupRow.GroupPicPath offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, EvaluateWave) == 0x28, "ActivityStarFightGroupRow.EvaluateWave offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, GroupTitle) == 0x30, "ActivityStarFightGroupRow.GroupTitle offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, GroupID) == 0x40, "ActivityStarFightGroupRow.GroupID offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, MazeBuffID) == 0x44, "ActivityStarFightGroupRow.MazeBuffID offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, PerfectWave) == 0x48, "ActivityStarFightGroupRow.PerfectWave offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, TutorialGuideID) == 0x4C, "ActivityStarFightGroupRow.TutorialGuideID offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, Season) == 0x50, "ActivityStarFightGroupRow.Season offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, ActivityModuleID) == 0x54, "ActivityStarFightGroupRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, PerfectQuest) == 0x58, "ActivityStarFightGroupRow.PerfectQuest offset mismatch");
static_assert(offsetof(ActivityStarFightGroupRow, FightStageDesc) == 0x60, "ActivityStarFightGroupRow.FightStageDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
