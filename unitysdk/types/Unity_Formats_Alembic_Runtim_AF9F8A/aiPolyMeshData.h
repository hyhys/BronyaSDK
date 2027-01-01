#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiPolyMeshData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47669u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_positions = 0x0u;
    static constexpr ::std::size_t kField_velocities = 0x8u;
    static constexpr ::std::size_t kField_normals = 0x10u;
    static constexpr ::std::size_t kField_tangents = 0x18u;
    static constexpr ::std::size_t kField_uv0 = 0x20u;
    static constexpr ::std::size_t kField_uv1 = 0x28u;
    static constexpr ::std::size_t kField_rgba = 0x30u;
    static constexpr ::std::size_t kField_rgb = 0x38u;
    static constexpr ::std::size_t kField_indices = 0x40u;
    static constexpr ::std::size_t kField_vertexCount = 0x48u;
    static constexpr ::std::size_t kField_indexCount = 0x4Cu;
    static constexpr ::std::size_t kField_center = 0x50u;
    static constexpr ::std::size_t kField_extents = 0x5Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiPolyMeshData_TypeDefinitionIndex = 47669u;
#pragma pack(push, 1)
struct aiPolyMeshData {
    void* positions; // 0x0
    void* velocities; // 0x8
    void* normals; // 0x10
    void* tangents; // 0x18
    void* uv0; // 0x20
    void* uv1; // 0x28
    void* rgba; // 0x30
    void* rgb; // 0x38
    ::System::IntPtr indices; // 0x40
    ::System::Int32 vertexCount; // 0x48
    ::System::Int32 indexCount; // 0x4C
    ::UnityEngine::Vector3 center; // 0x50
    ::UnityEngine::Vector3 extents; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiPolyMeshData) == 0x68, "aiPolyMeshData size mismatch");
static_assert(offsetof(aiPolyMeshData, positions) == 0x0, "aiPolyMeshData.positions offset mismatch");
static_assert(offsetof(aiPolyMeshData, velocities) == 0x8, "aiPolyMeshData.velocities offset mismatch");
static_assert(offsetof(aiPolyMeshData, normals) == 0x10, "aiPolyMeshData.normals offset mismatch");
static_assert(offsetof(aiPolyMeshData, tangents) == 0x18, "aiPolyMeshData.tangents offset mismatch");
static_assert(offsetof(aiPolyMeshData, uv0) == 0x20, "aiPolyMeshData.uv0 offset mismatch");
static_assert(offsetof(aiPolyMeshData, uv1) == 0x28, "aiPolyMeshData.uv1 offset mismatch");
static_assert(offsetof(aiPolyMeshData, rgba) == 0x30, "aiPolyMeshData.rgba offset mismatch");
static_assert(offsetof(aiPolyMeshData, rgb) == 0x38, "aiPolyMeshData.rgb offset mismatch");
static_assert(offsetof(aiPolyMeshData, indices) == 0x40, "aiPolyMeshData.indices offset mismatch");
static_assert(offsetof(aiPolyMeshData, vertexCount) == 0x48, "aiPolyMeshData.vertexCount offset mismatch");
static_assert(offsetof(aiPolyMeshData, indexCount) == 0x4C, "aiPolyMeshData.indexCount offset mismatch");
static_assert(offsetof(aiPolyMeshData, center) == 0x50, "aiPolyMeshData.center offset mismatch");
static_assert(offsetof(aiPolyMeshData, extents) == 0x5C, "aiPolyMeshData.extents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
