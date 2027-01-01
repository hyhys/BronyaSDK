#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct MeshGeneratorBuffers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46983u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vertexCount = 0x0u;
    static constexpr ::std::size_t kField_vertexBuffer = 0x8u;
    static constexpr ::std::size_t kField_uvBuffer = 0x10u;
    static constexpr ::std::size_t kField_colorBuffer = 0x18u;
    static constexpr ::std::size_t kField_meshGenerator = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshGeneratorBuffers_TypeDefinitionIndex = 46983u;
#pragma pack(push, 1)
struct MeshGeneratorBuffers {
    ::System::Int32 vertexCount; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* vertexBuffer; // 0x8
    ::Il2CppArray<::UnityEngine::Vector2>* uvBuffer; // 0x10
    ::Il2CppArray<::UnityEngine::Color32>* colorBuffer; // 0x18
    ::Spine::Unity::MeshGenerator* meshGenerator; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshGeneratorBuffers) == 0x28, "MeshGeneratorBuffers size mismatch");
static_assert(offsetof(MeshGeneratorBuffers, vertexCount) == 0x0, "MeshGeneratorBuffers.vertexCount offset mismatch");
static_assert(offsetof(MeshGeneratorBuffers, vertexBuffer) == 0x8, "MeshGeneratorBuffers.vertexBuffer offset mismatch");
static_assert(offsetof(MeshGeneratorBuffers, uvBuffer) == 0x10, "MeshGeneratorBuffers.uvBuffer offset mismatch");
static_assert(offsetof(MeshGeneratorBuffers, colorBuffer) == 0x18, "MeshGeneratorBuffers.colorBuffer offset mismatch");
static_assert(offsetof(MeshGeneratorBuffers, meshGenerator) == 0x20, "MeshGeneratorBuffers.meshGenerator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
