#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FightActivityGroupInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66803u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupRow = 0x0u;
    static constexpr ::std::size_t kField_ScheduleData = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightActivityGroupInfo_TypeDefinitionIndex = 66803u;
#pragma pack(push, 1)
struct FightActivityGroupInfo {
    ::RPG::GameCore::ActivityFightGroupRow* GroupRow; // 0x0
    ::RPG::Client::ScheduleData* ScheduleData; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightActivityGroupInfo) == 0x10, "FightActivityGroupInfo size mismatch");
static_assert(offsetof(FightActivityGroupInfo, GroupRow) == 0x0, "FightActivityGroupInfo.GroupRow offset mismatch");
static_assert(offsetof(FightActivityGroupInfo, ScheduleData) == 0x8, "FightActivityGroupInfo.ScheduleData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
