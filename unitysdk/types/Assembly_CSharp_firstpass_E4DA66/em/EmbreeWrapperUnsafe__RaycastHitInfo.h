#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapperUnsafe__RaycastHitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48905u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_point = 0x0u;
    static constexpr ::std::size_t kField_normal = 0xCu;
    static constexpr ::std::size_t kField_distance = 0x18u;
    static constexpr ::std::size_t kField_geometryID = 0x1Cu;
    static constexpr ::std::size_t kField_primitiveID = 0x20u;
    static constexpr ::std::size_t kField_uv = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeWrapperUnsafe__RaycastHitInfo_TypeDefinitionIndex = 48905u;
#pragma pack(push, 1)
struct EmbreeWrapperUnsafe__RaycastHitInfo {
    ::UnityEngine::Vector3 point; // 0x0
    ::UnityEngine::Vector3 normal; // 0xC
    ::System::Single distance; // 0x18
    ::System::UInt32 geometryID; // 0x1C
    ::System::UInt32 primitiveID; // 0x20
    ::UnityEngine::Vector2 uv; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeWrapperUnsafe__RaycastHitInfo) == 0x2C, "EmbreeWrapperUnsafe__RaycastHitInfo size mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RaycastHitInfo, point) == 0x0, "EmbreeWrapperUnsafe__RaycastHitInfo.point offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RaycastHitInfo, normal) == 0xC, "EmbreeWrapperUnsafe__RaycastHitInfo.normal offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RaycastHitInfo, distance) == 0x18, "EmbreeWrapperUnsafe__RaycastHitInfo.distance offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RaycastHitInfo, geometryID) == 0x1C, "EmbreeWrapperUnsafe__RaycastHitInfo.geometryID offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RaycastHitInfo, primitiveID) == 0x20, "EmbreeWrapperUnsafe__RaycastHitInfo.primitiveID offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RaycastHitInfo, uv) == 0x24, "EmbreeWrapperUnsafe__RaycastHitInfo.uv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
