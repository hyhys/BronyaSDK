#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_TimelineOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42128u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fps = 0x0u;
    static constexpr ::std::size_t kField_startTime = 0x8u;
    static constexpr ::std::size_t kField_endTime = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_TimelineOptions_TypeDefinitionIndex = 42128u;
#pragma pack(push, 1)
struct HAPI_TimelineOptions {
    ::System::Double fps; // 0x0
    ::System::Double startTime; // 0x8
    ::System::Double endTime; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_TimelineOptions) == 0x18, "HAPI_TimelineOptions size mismatch");
static_assert(offsetof(HAPI_TimelineOptions, fps) == 0x0, "HAPI_TimelineOptions.fps offset mismatch");
static_assert(offsetof(HAPI_TimelineOptions, startTime) == 0x8, "HAPI_TimelineOptions.startTime offset mismatch");
static_assert(offsetof(HAPI_TimelineOptions, endTime) == 0x10, "HAPI_TimelineOptions.endTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
