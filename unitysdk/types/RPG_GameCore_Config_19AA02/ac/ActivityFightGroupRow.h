#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40DA00)
#define RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40D150)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFightGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12014u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityFightGroupIconPath = 0x10u;
    static constexpr ::std::size_t kField_FightStageDesc = 0x18u;
    static constexpr ::std::size_t kField_FloorID = 0x28u;
    static constexpr ::std::size_t kField_ActivityFightGroupID = 0x2Cu;
    static constexpr ::std::size_t kField_BattleAreaID = 0x30u;
    static constexpr ::std::size_t kField_PlaneID = 0x34u;
    static constexpr ::std::size_t kField_SpecialAvatarID = 0x38u;
    static constexpr ::std::size_t kField_BattleAreaGroupID = 0x3Cu;
    static constexpr ::std::size_t kField_FightStageLimitDesc = 0x40u;
    static constexpr ::std::size_t kField_FightStageTitle = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40DA00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40D150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFightGroupRow_TypeDefinitionIndex = 12014u;
#pragma pack(push, 1)
class ActivityFightGroupRow : public ::Il2CppObject {
public:
    ::System::String* ActivityFightGroupIconPath; // 0x10
    ::RPG::Client::TextID FightStageDesc; // 0x18
    ::System::UInt32 FloorID; // 0x28
    ::System::UInt32 ActivityFightGroupID; // 0x2C
    ::System::UInt32 BattleAreaID; // 0x30
    ::System::UInt32 PlaneID; // 0x34
    ::System::UInt32 SpecialAvatarID; // 0x38
    ::System::UInt32 BattleAreaGroupID; // 0x3C
    ::RPG::Client::TextID FightStageLimitDesc; // 0x40
    ::RPG::Client::TextID FightStageTitle; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFightGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFightGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFightGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFIGHTGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFightGroupRow) == 0x60, "ActivityFightGroupRow size mismatch");
static_assert(offsetof(ActivityFightGroupRow, ActivityFightGroupIconPath) == 0x10, "ActivityFightGroupRow.ActivityFightGroupIconPath offset mismatch");
static_assert(offsetof(ActivityFightGroupRow, FightStageDesc) == 0x18, "ActivityFightGroupRow.FightStageDesc offset mismatch");
static_assert(offsetof(ActivityFightGroupRow, FloorID) == 0x28, "ActivityFightGroupRow.FloorID offset mismatch");
static_assert(offsetof(ActivityFightGroupRow, ActivityFightGroupID) == 0x2C, "ActivityFightGroupRow.ActivityFightGroupID offset mismatch");
static_assert(offsetof(ActivityFightGroupRow, BattleAreaID) == 0x30, "ActivityFightGroupRow.BattleAreaID offset mismatch");
static_assert(offsetof(ActivityFightGroupRow, PlaneID) == 0x34, "ActivityFightGroupRow.PlaneID offset mismatch");
static_assert(offsetof(ActivityFightGroupRow, SpecialAvatarID) == 0x38, "ActivityFightGroupRow.SpecialAvatarID offset mismatch");
static_assert(offsetof(ActivityFightGroupRow, BattleAreaGroupID) == 0x3C, "ActivityFightGroupRow.BattleAreaGroupID offset mismatch");
static_assert(offsetof(ActivityFightGroupRow, FightStageLimitDesc) == 0x40, "ActivityFightGroupRow.FightStageLimitDesc offset mismatch");
static_assert(offsetof(ActivityFightGroupRow, FightStageTitle) == 0x50, "ActivityFightGroupRow.FightStageTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
