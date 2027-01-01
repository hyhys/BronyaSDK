#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/em/EmbreeWrapper__RTCHit.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/em/EmbreeWrapper__RTCRay.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapper__RTCRayHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48896u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ray = 0x0u;
    static constexpr ::std::size_t kField_hit = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeWrapper__RTCRayHit_TypeDefinitionIndex = 48896u;
#pragma pack(push, 1)
struct EmbreeWrapper__RTCRayHit {
    ::RPG::Embree::EmbreeWrapper__RTCRay ray; // 0x0
    ::RPG::Embree::EmbreeWrapper__RTCHit hit; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeWrapper__RTCRayHit) == 0x50, "EmbreeWrapper__RTCRayHit size mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRayHit, ray) == 0x0, "EmbreeWrapper__RTCRayHit.ray offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCRayHit, hit) == 0x30, "EmbreeWrapper__RTCRayHit.hit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
