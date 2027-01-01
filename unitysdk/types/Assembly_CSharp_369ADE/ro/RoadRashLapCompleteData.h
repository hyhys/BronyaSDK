#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct RoadRashLapCompleteData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87126u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Lap = 0x0u;
    static constexpr ::std::size_t kField_LapTime = 0x4u;
    static constexpr ::std::size_t kField_IsBest = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashLapCompleteData_TypeDefinitionIndex = 87126u;
#pragma pack(push, 1)
struct RoadRashLapCompleteData {
    ::System::Int32 Lap; // 0x0
    ::System::Single LapTime; // 0x4
    ::System::Boolean IsBest; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashLapCompleteData) == 0xC, "RoadRashLapCompleteData size mismatch");
static_assert(offsetof(RoadRashLapCompleteData, Lap) == 0x0, "RoadRashLapCompleteData.Lap offset mismatch");
static_assert(offsetof(RoadRashLapCompleteData, LapTime) == 0x4, "RoadRashLapCompleteData.LapTime offset mismatch");
static_assert(offsetof(RoadRashLapCompleteData, IsBest) == 0x8, "RoadRashLapCompleteData.IsBest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
