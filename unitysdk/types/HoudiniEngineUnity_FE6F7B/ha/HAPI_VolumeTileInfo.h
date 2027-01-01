#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_VolumeTileInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42145u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_minX = 0x0u;
    static constexpr ::std::size_t kField_minY = 0x4u;
    static constexpr ::std::size_t kField_minZ = 0x8u;
    static constexpr ::std::size_t kField_isValid = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_VolumeTileInfo_TypeDefinitionIndex = 42145u;
#pragma pack(push, 1)
struct HAPI_VolumeTileInfo {
    ::System::Int32 minX; // 0x0
    ::System::Int32 minY; // 0x4
    ::System::Int32 minZ; // 0x8
    ::System::Boolean isValid; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_VolumeTileInfo) == 0x10, "HAPI_VolumeTileInfo size mismatch");
static_assert(offsetof(HAPI_VolumeTileInfo, minX) == 0x0, "HAPI_VolumeTileInfo.minX offset mismatch");
static_assert(offsetof(HAPI_VolumeTileInfo, minY) == 0x4, "HAPI_VolumeTileInfo.minY offset mismatch");
static_assert(offsetof(HAPI_VolumeTileInfo, minZ) == 0x8, "HAPI_VolumeTileInfo.minZ offset mismatch");
static_assert(offsetof(HAPI_VolumeTileInfo, isValid) == 0xC, "HAPI_VolumeTileInfo.isValid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
