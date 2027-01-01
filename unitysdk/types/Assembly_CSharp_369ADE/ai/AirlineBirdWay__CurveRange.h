#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AIRLINEBIRDWAY_CURVERANGE_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xF1FC0)
#define RPG_CLIENT_AIRLINEBIRDWAY_CURVERANGE_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xF2020)

namespace RPG::Client {
namespace offsets {
struct AirlineBirdWay__CurveRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62215u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startPointIndex = 0x0u;
    static constexpr ::std::size_t kField_endPointIndex = 0x4u;
    static constexpr ::std::size_t kField_duration = 0x8u;
    static constexpr ::std::size_t kField_curve = 0x10u;
    static constexpr ::std::size_t kField_StartPosition = 0x18u;
    static constexpr ::std::size_t kField_EndPosition = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xF1FC0u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0xF2020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineBirdWay__CurveRange_TypeDefinitionIndex = 62215u;
#pragma pack(push, 1)
struct AirlineBirdWay__CurveRange {
    ::System::Int32 startPointIndex; // 0x0
    ::System::Int32 endPointIndex; // 0x4
    ::System::Single duration; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::AnimationCurve* curve; // 0x10
    ::System::Single StartPosition; // 0x18
    ::System::Single EndPosition; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xF1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEBIRDWAY_CURVERANGE_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEBIRDWAY_CURVERANGE_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0xF2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::System::Single NINDHOGICJD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEBIRDWAY_CURVERANGE_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEBIRDWAY_CURVERANGE_NINDHOGICJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineBirdWay__CurveRange) == 0x20, "AirlineBirdWay__CurveRange size mismatch");
static_assert(offsetof(AirlineBirdWay__CurveRange, startPointIndex) == 0x0, "AirlineBirdWay__CurveRange.startPointIndex offset mismatch");
static_assert(offsetof(AirlineBirdWay__CurveRange, endPointIndex) == 0x4, "AirlineBirdWay__CurveRange.endPointIndex offset mismatch");
static_assert(offsetof(AirlineBirdWay__CurveRange, duration) == 0x8, "AirlineBirdWay__CurveRange.duration offset mismatch");
static_assert(offsetof(AirlineBirdWay__CurveRange, curve) == 0x10, "AirlineBirdWay__CurveRange.curve offset mismatch");
static_assert(offsetof(AirlineBirdWay__CurveRange, StartPosition) == 0x18, "AirlineBirdWay__CurveRange.StartPosition offset mismatch");
static_assert(offsetof(AirlineBirdWay__CurveRange, EndPosition) == 0x1C, "AirlineBirdWay__CurveRange.EndPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
