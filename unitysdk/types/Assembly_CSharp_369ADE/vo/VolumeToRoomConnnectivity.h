#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PassageConnectivity.h"

namespace StageBudgetTool {
namespace offsets {
struct VolumeToRoomConnnectivity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49598u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoomAlias = 0x0u;
    static constexpr ::std::size_t kField_Connectivity = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeToRoomConnnectivity_TypeDefinitionIndex = 49598u;
#pragma pack(push, 1)
struct VolumeToRoomConnnectivity {
    ::System::String* RoomAlias; // 0x0
    ::StageBudgetTool::PassageConnectivity Connectivity; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeToRoomConnnectivity) == 0x10, "VolumeToRoomConnnectivity size mismatch");
static_assert(offsetof(VolumeToRoomConnnectivity, RoomAlias) == 0x0, "VolumeToRoomConnnectivity.RoomAlias offset mismatch");
static_assert(offsetof(VolumeToRoomConnnectivity, Connectivity) == 0x8, "VolumeToRoomConnnectivity.Connectivity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
