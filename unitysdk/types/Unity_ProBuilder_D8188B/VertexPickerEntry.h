#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct VertexPickerEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46330u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x0u;
    static constexpr ::std::size_t kField_vertex = 0x8u;
    static constexpr ::std::size_t kField_screenDistance = 0xCu;
    static constexpr ::std::size_t kField_worldPosition = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VertexPickerEntry_TypeDefinitionIndex = 46330u;
#pragma pack(push, 1)
struct VertexPickerEntry {
    ::UnityEngine::ProBuilder::ProBuilderMesh* mesh; // 0x0
    ::System::Int32 vertex; // 0x8
    ::System::Single screenDistance; // 0xC
    ::UnityEngine::Vector3 worldPosition; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VertexPickerEntry) == 0x20, "VertexPickerEntry size mismatch");
static_assert(offsetof(VertexPickerEntry, mesh) == 0x0, "VertexPickerEntry.mesh offset mismatch");
static_assert(offsetof(VertexPickerEntry, vertex) == 0x8, "VertexPickerEntry.vertex offset mismatch");
static_assert(offsetof(VertexPickerEntry, screenDistance) == 0xC, "VertexPickerEntry.screenDistance offset mismatch");
static_assert(offsetof(VertexPickerEntry, worldPosition) == 0x10, "VertexPickerEntry.worldPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
