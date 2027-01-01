#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_CAMERAPOINTSAMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD55A30)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct TrackSamplePointDetector__CameraPointSample_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50785u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Label = 0x10u;
    static constexpr ::std::size_t kField_Distance = 0x18u;
    static constexpr ::std::size_t kField_ProjectedPosition = 0x1Cu;
    static constexpr ::std::size_t kField_SourcePosition = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD55A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackSamplePointDetector__CameraPointSample_TypeDefinitionIndex = 50785u;
#pragma pack(push, 1)
class TrackSamplePointDetector__CameraPointSample : public ::Il2CppObject {
public:
    ::System::String* Label; // 0x10
    ::System::Single Distance; // 0x18
    ::UnityEngine::Vector3 ProjectedPosition; // 0x1C
    ::UnityEngine::Vector3 SourcePosition; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD55A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_CAMERAPOINTSAMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_CAMERAPOINTSAMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackSamplePointDetector__CameraPointSample) == 0x38, "TrackSamplePointDetector__CameraPointSample size mismatch");
static_assert(offsetof(TrackSamplePointDetector__CameraPointSample, Label) == 0x10, "TrackSamplePointDetector__CameraPointSample.Label offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__CameraPointSample, Distance) == 0x18, "TrackSamplePointDetector__CameraPointSample.Distance offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__CameraPointSample, ProjectedPosition) == 0x1C, "TrackSamplePointDetector__CameraPointSample.ProjectedPosition offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__CameraPointSample, SourcePosition) == 0x28, "TrackSamplePointDetector__CameraPointSample.SourcePosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
