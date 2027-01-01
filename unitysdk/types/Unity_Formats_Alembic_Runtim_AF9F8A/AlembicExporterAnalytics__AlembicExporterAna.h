#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Exporter {
namespace offsets {
struct AlembicExporterAnalytics__AlembicExporterAnalyticsEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47748u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_capture_mesh = 0x0u;
    static constexpr ::std::size_t kField_skinned_mesh = 0x1u;
    static constexpr ::std::size_t kField_camera = 0x2u;
    static constexpr ::std::size_t kField_static_mesh_renderers = 0x3u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicExporterAnalytics__AlembicExporterAnalyticsEvent_TypeDefinitionIndex = 47748u;
#pragma pack(push, 1)
struct AlembicExporterAnalytics__AlembicExporterAnalyticsEvent {
    ::System::Boolean capture_mesh; // 0x0
    ::System::Boolean skinned_mesh; // 0x1
    ::System::Boolean camera; // 0x2
    ::System::Boolean static_mesh_renderers; // 0x3
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicExporterAnalytics__AlembicExporterAnalyticsEvent) == 0x4, "AlembicExporterAnalytics__AlembicExporterAnalyticsEvent size mismatch");
static_assert(offsetof(AlembicExporterAnalytics__AlembicExporterAnalyticsEvent, capture_mesh) == 0x0, "AlembicExporterAnalytics__AlembicExporterAnalyticsEvent.capture_mesh offset mismatch");
static_assert(offsetof(AlembicExporterAnalytics__AlembicExporterAnalyticsEvent, skinned_mesh) == 0x1, "AlembicExporterAnalytics__AlembicExporterAnalyticsEvent.skinned_mesh offset mismatch");
static_assert(offsetof(AlembicExporterAnalytics__AlembicExporterAnalyticsEvent, camera) == 0x2, "AlembicExporterAnalytics__AlembicExporterAnalyticsEvent.camera offset mismatch");
static_assert(offsetof(AlembicExporterAnalytics__AlembicExporterAnalyticsEvent, static_mesh_renderers) == 0x3, "AlembicExporterAnalytics__AlembicExporterAnalyticsEvent.static_mesh_renderers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Exporter
