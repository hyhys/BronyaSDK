#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiCurvesData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47677u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visibility = 0x0u;
    static constexpr ::std::size_t kField_positions = 0x8u;
    static constexpr ::std::size_t kField_numVertices = 0x10u;
    static constexpr ::std::size_t kField_uvs = 0x18u;
    static constexpr ::std::size_t kField_widths = 0x20u;
    static constexpr ::std::size_t kField_velocities = 0x28u;
    static constexpr ::std::size_t kField_count = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiCurvesData_TypeDefinitionIndex = 47677u;
#pragma pack(push, 1)
struct aiCurvesData {
    ::UnityEngine::Formats::Alembic::Sdk::Bool visibility; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::IntPtr positions; // 0x8
    ::System::IntPtr numVertices; // 0x10
    ::System::IntPtr uvs; // 0x18
    ::System::IntPtr widths; // 0x20
    ::System::IntPtr velocities; // 0x28
    ::System::Int32 count; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiCurvesData) == 0x38, "aiCurvesData size mismatch");
static_assert(offsetof(aiCurvesData, visibility) == 0x0, "aiCurvesData.visibility offset mismatch");
static_assert(offsetof(aiCurvesData, positions) == 0x8, "aiCurvesData.positions offset mismatch");
static_assert(offsetof(aiCurvesData, numVertices) == 0x10, "aiCurvesData.numVertices offset mismatch");
static_assert(offsetof(aiCurvesData, uvs) == 0x18, "aiCurvesData.uvs offset mismatch");
static_assert(offsetof(aiCurvesData, widths) == 0x20, "aiCurvesData.widths offset mismatch");
static_assert(offsetof(aiCurvesData, velocities) == 0x28, "aiCurvesData.velocities offset mismatch");
static_assert(offsetof(aiCurvesData, count) == 0x30, "aiCurvesData.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
