#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD55990)
#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_GET_SAMPLES_OFFSET UNITYSDK_OFFSET(0xFD55910)
#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_GET_FIRSTSEGMENTISOPEN_OFFSET UNITYSDK_OFFSET(0xFD55920)
#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_ISOPENATDISTANCE_OFFSET UNITYSDK_OFFSET(0xFD53290)
#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_ISOPENAFTERCROSSING_OFFSET UNITYSDK_OFFSET(0xFD53C50)
#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_EHKCMGMICAI_OFFSET UNITYSDK_OFFSET(0xFD55930)
#define RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_RESETEVENTPOINTTRIGGEREDFLAGS_OFFSET UNITYSDK_OFFSET(0xFD4DD90)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct TrackSamplePointDetector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50784u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__samples = 0x18u;
    static constexpr ::std::size_t kField__firstSegmentIsOpen = 0x20u;
    static constexpr ::std::size_t kField_SpeedPoints = 0x28u;
    static constexpr ::std::size_t kField_EventPoints = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD55990u;
    static constexpr ::std::uintptr_t kRva_get_Samples = 0xFD55910u;
    static constexpr ::std::uintptr_t kRva_get_FirstSegmentIsOpen = 0xFD55920u;
    static constexpr ::std::uintptr_t kRva_IsOpenAtDistance = 0xFD53290u;
    static constexpr ::std::uintptr_t kRva_IsOpenAfterCrossing = 0xFD53C50u;
    static constexpr ::std::uintptr_t kRva_EHKCMGMICAI = 0xFD55930u;
    static constexpr ::std::uintptr_t kRva_ResetEventPointTriggeredFlags = 0xFD4DD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackSamplePointDetector_TypeDefinitionIndex = 50784u;
#pragma pack(push, 1)
class TrackSamplePointDetector : public ::UnityEngine::MonoBehaviour {
public:
    using CameraPointSample = ::RPGTools::RoadGenerator::TrackSamplePointDetector__CameraPointSample;
    using SpeedPoint = ::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint;
    using TrackEventType = ::RPGTools::RoadGenerator::TrackSamplePointDetector__TrackEventType;
    using EventPoint = ::RPGTools::RoadGenerator::TrackSamplePointDetector__EventPoint;
    ::Il2CppList<::RPGTools::RoadGenerator::TrackSamplePointDetector__CameraPointSample*>* _samples; // 0x18
    ::System::Boolean _firstSegmentIsOpen; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppList<::RPGTools::RoadGenerator::TrackSamplePointDetector__SpeedPoint*>* SpeedPoints; // 0x28
    ::Il2CppList<::RPGTools::RoadGenerator::TrackSamplePointDetector__EventPoint*>* EventPoints; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD55990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Samples = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Samples { static constexpr ::std::uintptr_t rva = 0xFD55910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Samples"; using Fn = Fn_get_Samples; };
    ::Il2CppObject* get_Samples(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_GET_SAMPLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_GET_SAMPLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstSegmentIsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstSegmentIsOpen { static constexpr ::std::uintptr_t rva = 0xFD55920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstSegmentIsOpen"; using Fn = Fn_get_FirstSegmentIsOpen; };
    ::System::Boolean get_FirstSegmentIsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_GET_FIRSTSEGMENTISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_GET_FIRSTSEGMENTISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOpenAtDistance = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IsOpenAtDistance { static constexpr ::std::uintptr_t rva = 0xFD53290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpenAtDistance"; using Fn = Fn_IsOpenAtDistance; };
    ::System::Boolean IsOpenAtDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_ISOPENATDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_ISOPENATDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOpenAfterCrossing = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsOpenAfterCrossing { static constexpr ::std::uintptr_t rva = 0xFD53C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpenAfterCrossing"; using Fn = Fn_IsOpenAfterCrossing; };
    ::System::Boolean IsOpenAfterCrossing(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_ISOPENAFTERCROSSING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_ISOPENAFTERCROSSING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHKCMGMICAI = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EHKCMGMICAI { static constexpr ::std::uintptr_t rva = 0xFD55930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKCMGMICAI"; using Fn = Fn_EHKCMGMICAI; };
    ::System::Boolean EHKCMGMICAI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_EHKCMGMICAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_EHKCMGMICAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetEventPointTriggeredFlags = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetEventPointTriggeredFlags { static constexpr ::std::uintptr_t rva = 0xFD4DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEventPointTriggeredFlags"; using Fn = Fn_ResetEventPointTriggeredFlags; };
    ::System::Void ResetEventPointTriggeredFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_RESETEVENTPOINTTRIGGEREDFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_TRACKSAMPLEPOINTDETECTOR_RESETEVENTPOINTTRIGGEREDFLAGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackSamplePointDetector) == 0x38, "TrackSamplePointDetector size mismatch");
static_assert(offsetof(TrackSamplePointDetector, _samples) == 0x18, "TrackSamplePointDetector._samples offset mismatch");
static_assert(offsetof(TrackSamplePointDetector, _firstSegmentIsOpen) == 0x20, "TrackSamplePointDetector._firstSegmentIsOpen offset mismatch");
static_assert(offsetof(TrackSamplePointDetector, SpeedPoints) == 0x28, "TrackSamplePointDetector.SpeedPoints offset mismatch");
static_assert(offsetof(TrackSamplePointDetector, EventPoints) == 0x30, "TrackSamplePointDetector.EventPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
