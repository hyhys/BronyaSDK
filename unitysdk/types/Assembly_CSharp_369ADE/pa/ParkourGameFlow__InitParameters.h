#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ParkourGameFlow__InitParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64423u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartLevelID = 0x0u;
    static constexpr ::std::size_t kField_LevelGroupID = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGameFlow__InitParameters_TypeDefinitionIndex = 64423u;
#pragma pack(push, 1)
struct ParkourGameFlow__InitParameters {
    ::System::UInt32 StartLevelID; // 0x0
    ::System::UInt32 LevelGroupID; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGameFlow__InitParameters) == 0x8, "ParkourGameFlow__InitParameters size mismatch");
static_assert(offsetof(ParkourGameFlow__InitParameters, StartLevelID) == 0x0, "ParkourGameFlow__InitParameters.StartLevelID offset mismatch");
static_assert(offsetof(ParkourGameFlow__InitParameters, LevelGroupID) == 0x4, "ParkourGameFlow__InitParameters.LevelGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
