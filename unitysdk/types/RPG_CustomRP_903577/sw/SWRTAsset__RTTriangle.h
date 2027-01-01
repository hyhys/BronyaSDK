#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct SWRTAsset__RTTriangle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39072u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos0 = 0x0u;
    static constexpr ::std::size_t kField_Edge1 = 0xCu;
    static constexpr ::std::size_t kField_Edge2 = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SWRTAsset__RTTriangle_TypeDefinitionIndex = 39072u;
#pragma pack(push, 1)
struct SWRTAsset__RTTriangle {
    ::UnityEngine::Vector3 Pos0; // 0x0
    ::UnityEngine::Vector3 Edge1; // 0xC
    ::UnityEngine::Vector3 Edge2; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SWRTAsset__RTTriangle) == 0x24, "SWRTAsset__RTTriangle size mismatch");
static_assert(offsetof(SWRTAsset__RTTriangle, Pos0) == 0x0, "SWRTAsset__RTTriangle.Pos0 offset mismatch");
static_assert(offsetof(SWRTAsset__RTTriangle, Edge1) == 0xC, "SWRTAsset__RTTriangle.Edge1 offset mismatch");
static_assert(offsetof(SWRTAsset__RTTriangle, Edge2) == 0x18, "SWRTAsset__RTTriangle.Edge2 offset mismatch");
UNITYSDK_DIAG_POP
