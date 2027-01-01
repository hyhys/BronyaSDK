#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_SPEEDPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD55A60)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct TrackSamplePointDetector__SpeedPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50786u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Label = 0x10u;
    static constexpr ::std::size_t kField_Percentage = 0x18u;
    static constexpr ::std::size_t kField_Distance = 0x1Cu;
    static constexpr ::std::size_t kField_Speed = 0x20u;
    static constexpr ::std::size_t kField_AutoSpeed = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD55A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackSamplePointDetector__SpeedPoint_TypeDefinitionIndex = 50786u;
#pragma pack(push, 1)
class TrackSamplePointDetector__SpeedPoint : public ::Il2CppObject {
public:
    ::System::String* Label; // 0x10
    ::System::Single Percentage; // 0x18
    ::System::Single Distance; // 0x1C
    ::System::Single Speed; // 0x20
    ::System::Boolean AutoSpeed; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD55A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_SPEEDPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_SPEEDPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackSamplePointDetector__SpeedPoint) == 0x28, "TrackSamplePointDetector__SpeedPoint size mismatch");
static_assert(offsetof(TrackSamplePointDetector__SpeedPoint, Label) == 0x10, "TrackSamplePointDetector__SpeedPoint.Label offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__SpeedPoint, Percentage) == 0x18, "TrackSamplePointDetector__SpeedPoint.Percentage offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__SpeedPoint, Distance) == 0x1C, "TrackSamplePointDetector__SpeedPoint.Distance offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__SpeedPoint, Speed) == 0x20, "TrackSamplePointDetector__SpeedPoint.Speed offset mismatch");
static_assert(offsetof(TrackSamplePointDetector__SpeedPoint, AutoSpeed) == 0x24, "TrackSamplePointDetector__SpeedPoint.AutoSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
