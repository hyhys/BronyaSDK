#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StringID.h"

namespace UnityEngine {
namespace offsets {
struct SyncMarkerTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5752u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trackName = 0x10u;
    static constexpr ::std::size_t kField_syncMarkers = 0x18u;
    static constexpr ::std::size_t kField_markerTimes = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SyncMarkerTrack_TypeDefinitionIndex = 5752u;
#pragma pack(push, 1)
class SyncMarkerTrack : public ::Il2CppObject {
public:
    ::UnityEngine::StringID trackName; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::UnityEngine::SyncMarker>* syncMarkers; // 0x18
    ::Il2CppArray<::System::Single>* markerTimes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SyncMarkerTrack) == 0x28, "SyncMarkerTrack size mismatch");
static_assert(offsetof(SyncMarkerTrack, trackName) == 0x10, "SyncMarkerTrack.trackName offset mismatch");
static_assert(offsetof(SyncMarkerTrack, syncMarkers) == 0x18, "SyncMarkerTrack.syncMarkers offset mismatch");
static_assert(offsetof(SyncMarkerTrack, markerTimes) == 0x20, "SyncMarkerTrack.markerTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
