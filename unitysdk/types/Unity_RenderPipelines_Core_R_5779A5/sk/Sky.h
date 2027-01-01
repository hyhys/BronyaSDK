#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering::LookDev {
namespace offsets {
struct Sky_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cubemap = 0x0u;
    static constexpr ::std::size_t kField_longitudeOffset = 0x8u;
    static constexpr ::std::size_t kField_exposure = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Sky_TypeDefinitionIndex = 37356u;
#pragma pack(push, 1)
struct Sky {
    ::UnityEngine::Cubemap* cubemap; // 0x0
    ::System::Single longitudeOffset; // 0x8
    ::System::Single exposure; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Sky) == 0x10, "Sky size mismatch");
static_assert(offsetof(Sky, cubemap) == 0x0, "Sky.cubemap offset mismatch");
static_assert(offsetof(Sky, longitudeOffset) == 0x8, "Sky.longitudeOffset offset mismatch");
static_assert(offsetof(Sky, exposure) == 0xC, "Sky.exposure offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::LookDev
