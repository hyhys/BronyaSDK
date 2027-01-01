#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct ProjectileBGCurveExportData__SessionExportPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x0u;
    static constexpr ::std::size_t kField_DistanceToSectionStart = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProjectileBGCurveExportData__SessionExportPoint_TypeDefinitionIndex = 73320u;
#pragma pack(push, 1)
struct ProjectileBGCurveExportData__SessionExportPoint {
    ::UnityEngine::Vector3 Position; // 0x0
    ::System::Single DistanceToSectionStart; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProjectileBGCurveExportData__SessionExportPoint) == 0x10, "ProjectileBGCurveExportData__SessionExportPoint size mismatch");
static_assert(offsetof(ProjectileBGCurveExportData__SessionExportPoint, Position) == 0x0, "ProjectileBGCurveExportData__SessionExportPoint.Position offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData__SessionExportPoint, DistanceToSectionStart) == 0xC, "ProjectileBGCurveExportData__SessionExportPoint.DistanceToSectionStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
