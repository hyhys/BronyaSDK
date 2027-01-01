#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTeamInfo__SimpleSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78664u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotID = 0x0u;
    static constexpr ::std::size_t kField_AvatarID = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTeamInfo__SimpleSlotData_TypeDefinitionIndex = 78664u;
#pragma pack(push, 1)
struct IdleLiveBaseTeamInfo__SimpleSlotData {
    ::System::UInt32 SlotID; // 0x0
    ::System::UInt32 AvatarID; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTeamInfo__SimpleSlotData) == 0x8, "IdleLiveBaseTeamInfo__SimpleSlotData size mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo__SimpleSlotData, SlotID) == 0x0, "IdleLiveBaseTeamInfo__SimpleSlotData.SlotID offset mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo__SimpleSlotData, AvatarID) == 0x4, "IdleLiveBaseTeamInfo__SimpleSlotData.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
