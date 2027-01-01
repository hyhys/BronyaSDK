#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPGTools::Timeline {
namespace offsets {
struct PerformanceLiveStreamMeshUISwitchData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49773u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOpen = 0x0u;
    static constexpr ::std::size_t kField_OutlineType = 0x4u;
    static constexpr ::std::size_t kField_CenterPoint = 0x8u;
    static constexpr ::std::size_t kField_Scale = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x14u;
    static constexpr ::std::size_t kField_OutlineColor = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceLiveStreamMeshUISwitchData_TypeDefinitionIndex = 49773u;
#pragma pack(push, 1)
struct PerformanceLiveStreamMeshUISwitchData {
    ::System::Boolean IsOpen; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 OutlineType; // 0x4
    ::UnityEngine::Vector2 CenterPoint; // 0x8
    ::System::Single Scale; // 0x10
    ::System::Single Rotation; // 0x14
    ::System::String* OutlineColor; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceLiveStreamMeshUISwitchData) == 0x20, "PerformanceLiveStreamMeshUISwitchData size mismatch");
static_assert(offsetof(PerformanceLiveStreamMeshUISwitchData, IsOpen) == 0x0, "PerformanceLiveStreamMeshUISwitchData.IsOpen offset mismatch");
static_assert(offsetof(PerformanceLiveStreamMeshUISwitchData, OutlineType) == 0x4, "PerformanceLiveStreamMeshUISwitchData.OutlineType offset mismatch");
static_assert(offsetof(PerformanceLiveStreamMeshUISwitchData, CenterPoint) == 0x8, "PerformanceLiveStreamMeshUISwitchData.CenterPoint offset mismatch");
static_assert(offsetof(PerformanceLiveStreamMeshUISwitchData, Scale) == 0x10, "PerformanceLiveStreamMeshUISwitchData.Scale offset mismatch");
static_assert(offsetof(PerformanceLiveStreamMeshUISwitchData, Rotation) == 0x14, "PerformanceLiveStreamMeshUISwitchData.Rotation offset mismatch");
static_assert(offsetof(PerformanceLiveStreamMeshUISwitchData, OutlineColor) == 0x18, "PerformanceLiveStreamMeshUISwitchData.OutlineColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
