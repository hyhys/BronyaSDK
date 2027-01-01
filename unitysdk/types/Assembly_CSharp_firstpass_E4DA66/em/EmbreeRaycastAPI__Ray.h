#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeRaycastAPI__Ray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48888u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_origin = 0x0u;
    static constexpr ::std::size_t kField_direction = 0xCu;
    static constexpr ::std::size_t kField_maxDistance = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeRaycastAPI__Ray_TypeDefinitionIndex = 48888u;
#pragma pack(push, 1)
struct EmbreeRaycastAPI__Ray {
    ::UnityEngine::Vector3 origin; // 0x0
    ::UnityEngine::Vector3 direction; // 0xC
    ::System::Single maxDistance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeRaycastAPI__Ray) == 0x1C, "EmbreeRaycastAPI__Ray size mismatch");
static_assert(offsetof(EmbreeRaycastAPI__Ray, origin) == 0x0, "EmbreeRaycastAPI__Ray.origin offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI__Ray, direction) == 0xC, "EmbreeRaycastAPI__Ray.direction offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI__Ray, maxDistance) == 0x18, "EmbreeRaycastAPI__Ray.maxDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
