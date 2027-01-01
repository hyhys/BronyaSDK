#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_VolumeVisualType.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_VolumeVisualInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42146u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_iso = 0x4u;
    static constexpr ::std::size_t kField_density = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_VolumeVisualInfo_TypeDefinitionIndex = 42146u;
#pragma pack(push, 1)
struct HAPI_VolumeVisualInfo {
    ::HoudiniEngineUnity::HAPI_VolumeVisualType type; // 0x0
    ::System::Single iso; // 0x4
    ::System::Single density; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_VolumeVisualInfo) == 0xC, "HAPI_VolumeVisualInfo size mismatch");
static_assert(offsetof(HAPI_VolumeVisualInfo, type) == 0x0, "HAPI_VolumeVisualInfo.type offset mismatch");
static_assert(offsetof(HAPI_VolumeVisualInfo, iso) == 0x4, "HAPI_VolumeVisualInfo.iso offset mismatch");
static_assert(offsetof(HAPI_VolumeVisualInfo, density) == 0x8, "HAPI_VolumeVisualInfo.density offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
