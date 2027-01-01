#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StarFightDifficulty.h"

#define RPG_GAMECORE_ACTIVITYSTARFIGHTSTAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4298C0)
#define RPG_GAMECORE_ACTIVITYSTARFIGHTSTAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4296A0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityStarFightStageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12821u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_BattleAreaID = 0x18u;
    static constexpr ::std::size_t kField_DifficultyLevel = 0x1Cu;
    static constexpr ::std::size_t kField_EventID = 0x20u;
    static constexpr ::std::size_t kField_UnlockQuest = 0x24u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4298C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4296A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStarFightStageConfigRow_TypeDefinitionIndex = 12821u;
#pragma pack(push, 1)
class ActivityStarFightStageConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 BattleAreaID; // 0x18
    ::RPG::GameCore::StarFightDifficulty DifficultyLevel; // 0x1C
    ::System::UInt32 EventID; // 0x20
    ::System::UInt32 UnlockQuest; // 0x24
    ::System::UInt32 GroupID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4298C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSTARFIGHTSTAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSTARFIGHTSTAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityStarFightStageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4296A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityStarFightStageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSTARFIGHTSTAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityStarFightStageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSTARFIGHTSTAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStarFightStageConfigRow) == 0x30, "ActivityStarFightStageConfigRow size mismatch");
static_assert(offsetof(ActivityStarFightStageConfigRow, QuestList) == 0x10, "ActivityStarFightStageConfigRow.QuestList offset mismatch");
static_assert(offsetof(ActivityStarFightStageConfigRow, BattleAreaID) == 0x18, "ActivityStarFightStageConfigRow.BattleAreaID offset mismatch");
static_assert(offsetof(ActivityStarFightStageConfigRow, DifficultyLevel) == 0x1C, "ActivityStarFightStageConfigRow.DifficultyLevel offset mismatch");
static_assert(offsetof(ActivityStarFightStageConfigRow, EventID) == 0x20, "ActivityStarFightStageConfigRow.EventID offset mismatch");
static_assert(offsetof(ActivityStarFightStageConfigRow, UnlockQuest) == 0x24, "ActivityStarFightStageConfigRow.UnlockQuest offset mismatch");
static_assert(offsetof(ActivityStarFightStageConfigRow, GroupID) == 0x28, "ActivityStarFightStageConfigRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
