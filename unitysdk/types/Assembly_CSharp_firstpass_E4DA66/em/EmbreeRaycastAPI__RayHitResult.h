#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeRaycastAPI__RayHitResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48887u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hasHit = 0x0u;
    static constexpr ::std::size_t kField_position = 0x4u;
    static constexpr ::std::size_t kField_normal = 0x10u;
    static constexpr ::std::size_t kField_distance = 0x1Cu;
    static constexpr ::std::size_t kField_geometryID = 0x20u;
    static constexpr ::std::size_t kField_primitiveID = 0x24u;
    static constexpr ::std::size_t kField_isFrontFace = 0x28u;
    static constexpr ::std::size_t kField_uv = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeRaycastAPI__RayHitResult_TypeDefinitionIndex = 48887u;
#pragma pack(push, 1)
struct EmbreeRaycastAPI__RayHitResult {
    ::System::Boolean hasHit; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3 position; // 0x4
    ::UnityEngine::Vector3 normal; // 0x10
    ::System::Single distance; // 0x1C
    ::System::UInt32 geometryID; // 0x20
    ::System::UInt32 primitiveID; // 0x24
    ::System::Boolean isFrontFace; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector2 uv; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeRaycastAPI__RayHitResult) == 0x34, "EmbreeRaycastAPI__RayHitResult size mismatch");
static_assert(offsetof(EmbreeRaycastAPI__RayHitResult, hasHit) == 0x0, "EmbreeRaycastAPI__RayHitResult.hasHit offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI__RayHitResult, position) == 0x4, "EmbreeRaycastAPI__RayHitResult.position offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI__RayHitResult, normal) == 0x10, "EmbreeRaycastAPI__RayHitResult.normal offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI__RayHitResult, distance) == 0x1C, "EmbreeRaycastAPI__RayHitResult.distance offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI__RayHitResult, geometryID) == 0x20, "EmbreeRaycastAPI__RayHitResult.geometryID offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI__RayHitResult, primitiveID) == 0x24, "EmbreeRaycastAPI__RayHitResult.primitiveID offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI__RayHitResult, isFrontFace) == 0x28, "EmbreeRaycastAPI__RayHitResult.isFrontFace offset mismatch");
static_assert(offsetof(EmbreeRaycastAPI__RayHitResult, uv) == 0x2C, "EmbreeRaycastAPI__RayHitResult.uv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
