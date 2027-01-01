#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine {
namespace offsets {
struct MeshClusterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4290u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClusterIndexData = 0x0u;
    static constexpr ::std::size_t kField_ClusterIndexDataCount = 0x8u;
    static constexpr ::std::size_t kField_ClusterVertexData = 0x10u;
    static constexpr ::std::size_t kField_ClusterVertexDataCount = 0x18u;
    static constexpr ::std::size_t kField_ClusterAABB = 0x1Cu;
    static constexpr ::std::size_t kField_ClusterConeNormal = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshClusterInfo_TypeDefinitionIndex = 4290u;
#pragma pack(push, 1)
struct MeshClusterInfo {
    ::System::UInt32* ClusterIndexData; // 0x0
    ::System::UInt32 ClusterIndexDataCount; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::Vector4* ClusterVertexData; // 0x10
    ::System::UInt32 ClusterVertexDataCount; // 0x18
    ::UnityEngine::Bounds ClusterAABB; // 0x1C
    ::UnityEngine::Vector4 ClusterConeNormal; // 0x34
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshClusterInfo) == 0x48, "MeshClusterInfo size mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterIndexData) == 0x0, "MeshClusterInfo.ClusterIndexData offset mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterIndexDataCount) == 0x8, "MeshClusterInfo.ClusterIndexDataCount offset mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterVertexData) == 0x10, "MeshClusterInfo.ClusterVertexData offset mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterVertexDataCount) == 0x18, "MeshClusterInfo.ClusterVertexDataCount offset mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterAABB) == 0x1C, "MeshClusterInfo.ClusterAABB offset mismatch");
static_assert(offsetof(MeshClusterInfo, ClusterConeNormal) == 0x34, "MeshClusterInfo.ClusterConeNormal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
