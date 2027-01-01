#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurvePoint__ControlTypeEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct ProjectileBGCurveExportData__KeyPathPointExPortData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73321u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointLocal = 0x0u;
    static constexpr ::std::size_t kField_ControlFirstLocal = 0xCu;
    static constexpr ::std::size_t kField_ControlSecondLocal = 0x18u;
    static constexpr ::std::size_t kField_ControlType = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProjectileBGCurveExportData__KeyPathPointExPortData_TypeDefinitionIndex = 73321u;
#pragma pack(push, 1)
struct ProjectileBGCurveExportData__KeyPathPointExPortData {
    ::UnityEngine::Vector3 PointLocal; // 0x0
    ::UnityEngine::Vector3 ControlFirstLocal; // 0xC
    ::UnityEngine::Vector3 ControlSecondLocal; // 0x18
    ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum ControlType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProjectileBGCurveExportData__KeyPathPointExPortData) == 0x28, "ProjectileBGCurveExportData__KeyPathPointExPortData size mismatch");
static_assert(offsetof(ProjectileBGCurveExportData__KeyPathPointExPortData, PointLocal) == 0x0, "ProjectileBGCurveExportData__KeyPathPointExPortData.PointLocal offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData__KeyPathPointExPortData, ControlFirstLocal) == 0xC, "ProjectileBGCurveExportData__KeyPathPointExPortData.ControlFirstLocal offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData__KeyPathPointExPortData, ControlSecondLocal) == 0x18, "ProjectileBGCurveExportData__KeyPathPointExPortData.ControlSecondLocal offset mismatch");
static_assert(offsetof(ProjectileBGCurveExportData__KeyPathPointExPortData, ControlType) == 0x24, "ProjectileBGCurveExportData__KeyPathPointExPortData.ControlType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
