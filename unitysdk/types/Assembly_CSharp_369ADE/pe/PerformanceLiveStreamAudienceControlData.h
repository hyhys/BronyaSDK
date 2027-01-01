#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PerformanceLiveStreamAudienceControlData__Au.h"

#define RPGTOOLS_TIMELINE_PERFORMANCELIVESTREAMAUDIENCECONTROLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC52C0)

namespace RPGTools::Timeline {
namespace offsets {
struct PerformanceLiveStreamAudienceControlData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50051u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeMode = 0x10u;
    static constexpr ::std::size_t kField_IntervalValue = 0x14u;
    static constexpr ::std::size_t kField_TargetValue = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::size_t kField_ChangeTick = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC52C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceLiveStreamAudienceControlData_TypeDefinitionIndex = 50051u;
#pragma pack(push, 1)
class PerformanceLiveStreamAudienceControlData : public ::Il2CppObject {
public:
    using AudienceControlMode = ::RPGTools::Timeline::PerformanceLiveStreamAudienceControlData__AudienceControlMode;
    ::RPGTools::Timeline::PerformanceLiveStreamAudienceControlData__AudienceControlMode ChangeMode; // 0x10
    ::System::UInt32 IntervalValue; // 0x14
    ::System::UInt32 TargetValue; // 0x18
    ::System::Single Duration; // 0x1C
    ::System::Single ChangeTick; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMANCELIVESTREAMAUDIENCECONTROLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMANCELIVESTREAMAUDIENCECONTROLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceLiveStreamAudienceControlData) == 0x28, "PerformanceLiveStreamAudienceControlData size mismatch");
static_assert(offsetof(PerformanceLiveStreamAudienceControlData, ChangeMode) == 0x10, "PerformanceLiveStreamAudienceControlData.ChangeMode offset mismatch");
static_assert(offsetof(PerformanceLiveStreamAudienceControlData, IntervalValue) == 0x14, "PerformanceLiveStreamAudienceControlData.IntervalValue offset mismatch");
static_assert(offsetof(PerformanceLiveStreamAudienceControlData, TargetValue) == 0x18, "PerformanceLiveStreamAudienceControlData.TargetValue offset mismatch");
static_assert(offsetof(PerformanceLiveStreamAudienceControlData, Duration) == 0x1C, "PerformanceLiveStreamAudienceControlData.Duration offset mismatch");
static_assert(offsetof(PerformanceLiveStreamAudienceControlData, ChangeTick) == 0x20, "PerformanceLiveStreamAudienceControlData.ChangeTick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
