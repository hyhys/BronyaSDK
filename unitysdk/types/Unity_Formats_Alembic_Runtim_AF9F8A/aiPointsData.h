#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiPointsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47674u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visibility = 0x0u;
    static constexpr ::std::size_t kField_points = 0x8u;
    static constexpr ::std::size_t kField_velocities = 0x10u;
    static constexpr ::std::size_t kField_ids = 0x18u;
    static constexpr ::std::size_t kField_count = 0x20u;
    static constexpr ::std::size_t kField_boundsCenter = 0x24u;
    static constexpr ::std::size_t kField_boundsExtents = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiPointsData_TypeDefinitionIndex = 47674u;
#pragma pack(push, 1)
struct aiPointsData {
    ::UnityEngine::Formats::Alembic::Sdk::Bool visibility; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::IntPtr points; // 0x8
    ::System::IntPtr velocities; // 0x10
    ::System::IntPtr ids; // 0x18
    ::System::Int32 count; // 0x20
    ::UnityEngine::Vector3 boundsCenter; // 0x24
    ::UnityEngine::Vector3 boundsExtents; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiPointsData) == 0x40, "aiPointsData size mismatch");
static_assert(offsetof(aiPointsData, visibility) == 0x0, "aiPointsData.visibility offset mismatch");
static_assert(offsetof(aiPointsData, points) == 0x8, "aiPointsData.points offset mismatch");
static_assert(offsetof(aiPointsData, velocities) == 0x10, "aiPointsData.velocities offset mismatch");
static_assert(offsetof(aiPointsData, ids) == 0x18, "aiPointsData.ids offset mismatch");
static_assert(offsetof(aiPointsData, count) == 0x20, "aiPointsData.count offset mismatch");
static_assert(offsetof(aiPointsData, boundsCenter) == 0x24, "aiPointsData.boundsCenter offset mismatch");
static_assert(offsetof(aiPointsData, boundsExtents) == 0x30, "aiPointsData.boundsExtents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
