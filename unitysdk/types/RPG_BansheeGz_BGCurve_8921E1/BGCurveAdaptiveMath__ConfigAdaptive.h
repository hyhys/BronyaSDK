#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurveBaseMath__Config.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_CONFIGADAPTIVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B3970)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveAdaptiveMath__ConfigAdaptive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37584u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tolerance = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B3970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveAdaptiveMath__ConfigAdaptive_TypeDefinitionIndex = 37584u;
#pragma pack(push, 1)
class BGCurveAdaptiveMath__ConfigAdaptive : public ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Config {
public:
    ::System::Single Tolerance; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_CONFIGADAPTIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Fields, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEADAPTIVEMATH_CONFIGADAPTIVE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveAdaptiveMath__ConfigAdaptive) == 0x38, "BGCurveAdaptiveMath__ConfigAdaptive size mismatch");
static_assert(offsetof(BGCurveAdaptiveMath__ConfigAdaptive, Tolerance) == 0x30, "BGCurveAdaptiveMath__ConfigAdaptive.Tolerance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
