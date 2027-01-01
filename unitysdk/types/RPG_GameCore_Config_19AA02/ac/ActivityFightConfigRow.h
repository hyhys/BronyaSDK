#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDifficulty.h"

#define RPG_GAMECORE_ACTIVITYFIGHTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40C7F0)
#define RPG_GAMECORE_ACTIVITYFIGHTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40BFD0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFightConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12012u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityFightGroupID = 0x10u;
    static constexpr ::std::size_t kField_RewardID = 0x14u;
    static constexpr ::std::size_t kField_RewardWave2 = 0x18u;
    static constexpr ::std::size_t kField_RoundsLimit = 0x1Cu;
    static constexpr ::std::size_t kField_OffsetLevel = 0x20u;
    static constexpr ::std::size_t kField_TotalWave = 0x24u;
    static constexpr ::std::size_t kField_RewardQuest = 0x28u;
    static constexpr ::std::size_t kField_RewardWave = 0x2Cu;
    static constexpr ::std::size_t kField_FightEventID = 0x30u;
    static constexpr ::std::size_t kField_DifficultyLevel = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40C7F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40BFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFightConfigRow_TypeDefinitionIndex = 12012u;
#pragma pack(push, 1)
class ActivityFightConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ActivityFightGroupID; // 0x10
    ::System::UInt32 RewardID; // 0x14
    ::System::UInt32 RewardWave2; // 0x18
    ::System::UInt32 RoundsLimit; // 0x1C
    ::System::UInt32 OffsetLevel; // 0x20
    ::System::UInt32 TotalWave; // 0x24
    ::System::UInt32 RewardQuest; // 0x28
    ::System::UInt32 RewardWave; // 0x2C
    ::System::UInt32 FightEventID; // 0x30
    ::RPG::GameCore::LevelDifficulty DifficultyLevel; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFIGHTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFIGHTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFightConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFightConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFIGHTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFightConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFIGHTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFightConfigRow) == 0x38, "ActivityFightConfigRow size mismatch");
static_assert(offsetof(ActivityFightConfigRow, ActivityFightGroupID) == 0x10, "ActivityFightConfigRow.ActivityFightGroupID offset mismatch");
static_assert(offsetof(ActivityFightConfigRow, RewardID) == 0x14, "ActivityFightConfigRow.RewardID offset mismatch");
static_assert(offsetof(ActivityFightConfigRow, RewardWave2) == 0x18, "ActivityFightConfigRow.RewardWave2 offset mismatch");
static_assert(offsetof(ActivityFightConfigRow, RoundsLimit) == 0x1C, "ActivityFightConfigRow.RoundsLimit offset mismatch");
static_assert(offsetof(ActivityFightConfigRow, OffsetLevel) == 0x20, "ActivityFightConfigRow.OffsetLevel offset mismatch");
static_assert(offsetof(ActivityFightConfigRow, TotalWave) == 0x24, "ActivityFightConfigRow.TotalWave offset mismatch");
static_assert(offsetof(ActivityFightConfigRow, RewardQuest) == 0x28, "ActivityFightConfigRow.RewardQuest offset mismatch");
static_assert(offsetof(ActivityFightConfigRow, RewardWave) == 0x2C, "ActivityFightConfigRow.RewardWave offset mismatch");
static_assert(offsetof(ActivityFightConfigRow, FightEventID) == 0x30, "ActivityFightConfigRow.FightEventID offset mismatch");
static_assert(offsetof(ActivityFightConfigRow, DifficultyLevel) == 0x34, "ActivityFightConfigRow.DifficultyLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
