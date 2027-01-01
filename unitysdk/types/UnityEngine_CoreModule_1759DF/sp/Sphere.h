#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine {
namespace offsets {
struct Sphere_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4099u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Center = 0x0u;
    static constexpr ::std::size_t kField_Radius = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Sphere_TypeDefinitionIndex = 4099u;
#pragma pack(push, 1)
struct Sphere {
    ::UnityEngine::Vector3 Center; // 0x0
    ::System::Single Radius; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Sphere) == 0x10, "Sphere size mismatch");
static_assert(offsetof(Sphere, Center) == 0x0, "Sphere.Center offset mismatch");
static_assert(offsetof(Sphere, Radius) == 0xC, "Sphere.Radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
