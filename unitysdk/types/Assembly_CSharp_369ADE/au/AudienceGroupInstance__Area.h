#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudienceGroupInstance__Area_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72301u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_origin = 0x0u;
    static constexpr ::std::size_t kField_layoutConfig = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceGroupInstance__Area_TypeDefinitionIndex = 72301u;
#pragma pack(push, 1)
struct AudienceGroupInstance__Area {
    ::UnityEngine::Transform* origin; // 0x0
    ::RPG::Client::AudienceLayoutConfig* layoutConfig; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceGroupInstance__Area) == 0x10, "AudienceGroupInstance__Area size mismatch");
static_assert(offsetof(AudienceGroupInstance__Area, origin) == 0x0, "AudienceGroupInstance__Area.origin offset mismatch");
static_assert(offsetof(AudienceGroupInstance__Area, layoutConfig) == 0x8, "AudienceGroupInstance__Area.layoutConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
