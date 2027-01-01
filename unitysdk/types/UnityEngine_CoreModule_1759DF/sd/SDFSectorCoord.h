#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SDFSectorCoord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4263u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_z = 0x8u;
    static constexpr ::std::size_t kField_clipmapLevel = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDFSectorCoord_TypeDefinitionIndex = 4263u;
#pragma pack(push, 1)
struct SDFSectorCoord {
    ::System::Int32 x; // 0x0
    ::System::Int32 y; // 0x4
    ::System::Int32 z; // 0x8
    ::System::Int32 clipmapLevel; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDFSectorCoord) == 0x10, "SDFSectorCoord size mismatch");
static_assert(offsetof(SDFSectorCoord, x) == 0x0, "SDFSectorCoord.x offset mismatch");
static_assert(offsetof(SDFSectorCoord, y) == 0x4, "SDFSectorCoord.y offset mismatch");
static_assert(offsetof(SDFSectorCoord, z) == 0x8, "SDFSectorCoord.z offset mismatch");
static_assert(offsetof(SDFSectorCoord, clipmapLevel) == 0xC, "SDFSectorCoord.clipmapLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
