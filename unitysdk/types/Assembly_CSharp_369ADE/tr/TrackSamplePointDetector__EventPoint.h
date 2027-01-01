#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrackSamplePointDetector__TrackEventType.h"

#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_EVENTPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD55A40)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct TrackSamplePointDetector__EventPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50788u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Label = 0x10u;
    static constexpr ::std::size_t kField_Percentage = 0x18u;
    static constexpr ::std::size_t kField_Distance = 0x1Cu;
    static constexpr ::std::size_t kField_EventType = 0x20u;
    static constexpr ::std::size_t kField_CustomString = 0x28u;
    static constexpr ::std::size_t kField_CameraAlias = 0x30u;
    static constexpr ::std::size_t kField_EnableSpeedLineEffect = 0x38u;
    static constexpr ::std::size_t kField_TargetFov = 0x3Cu;
    static constexpr ::std::size_t kField_FovBlendTime = 0x40u;
    static constexpr ::std::size_t kField_TriggerOnce = 0x44u;
    static constexpr ::std::size_t kField_Triggered = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD55A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackSamplePointDetector__EventPoint_TypeDefinitionIndex = 50788u;
#pragma pack(push, 1)
class TrackSamplePointDetector__EventPoint : public ::Il2CppObject {
public:
    ::System::String* Label; // 0x10
    ::System::Single Percentage; // 0x18
    ::System::Single Distance; // 0x1C
    ::RPGTools::RoadGenerator::TrackSamplePointDetector__TrackEventType EventType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* CustomString; // 0x28
    ::System::String* CameraAlias; // 0x30
    ::System::Boolean EnableSpeedLineEffect; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single TargetFov; // 0x3C
    ::System::Single FovBlendTime; // 0x40
    ::System::Boolean TriggerOnce; // 0x44
    ::System::Boolean Triggered; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD55A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_EVENTPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_EVENTPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackSamplePointDetector__EventPoint) == 0x48, "TrackSamplePointDetector__EventPoint size mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, Label) == 0x10, "TrackSamplePointDetector__EventPoint.Label offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, Percentage) == 0x18, "TrackSamplePointDetector__EventPoint.Percentage offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, Distance) == 0x1C, "TrackSamplePointDetector__EventPoint.Distance offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, EventType) == 0x20, "TrackSamplePointDetector__EventPoint.EventType offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, CustomString) == 0x28, "TrackSamplePointDetector__EventPoint.CustomString offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, CameraAlias) == 0x30, "TrackSamplePointDetector__EventPoint.CameraAlias offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, EnableSpeedLineEffect) == 0x38, "TrackSamplePointDetector__EventPoint.EnableSpeedLineEffect offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, TargetFov) == 0x3C, "TrackSamplePointDetector__EventPoint.TargetFov offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, FovBlendTime) == 0x40, "TrackSamplePointDetector__EventPoint.FovBlendTime offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, TriggerOnce) == 0x44, "TrackSamplePointDetector__EventPoint.TriggerOnce offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__EventPoint, Triggered) == 0x45, "TrackSamplePointDetector__EventPoint.Triggered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
