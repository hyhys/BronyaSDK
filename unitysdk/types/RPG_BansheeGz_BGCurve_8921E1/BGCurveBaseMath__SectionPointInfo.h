#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4D6720)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_GETFIELD_OFFSET UNITYSDK_OFFSET(0x1E4DF830)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_LERPTO_OFFSET UNITYSDK_OFFSET(0x1E4DF920)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4DF9D0)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveBaseMath__SectionPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37590u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistanceToSectionStart = 0x10u;
    static constexpr ::std::size_t kField_Tangent = 0x14u;
    static constexpr ::std::size_t kField_Position = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4D6720u;
    static constexpr ::std::uintptr_t kRva_GetField = 0x1E4DF830u;
    static constexpr ::std::uintptr_t kRva_LerpTo = 0x1E4DF920u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4DF9D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveBaseMath__SectionPointInfo_TypeDefinitionIndex = 37590u;
#pragma pack(push, 1)
class BGCurveBaseMath__SectionPointInfo : public ::Il2CppObject {
public:
    ::System::Single DistanceToSectionStart; // 0x10
    ::UnityEngine::Vector3 Tangent; // 0x14
    ::UnityEngine::Vector3 Position; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4D6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetField = ::UnityEngine::Vector3 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, const ::MethodInfo*);
    struct Hook_GetField { static constexpr ::std::uintptr_t rva = 0x1E4DF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField; };
    ::UnityEngine::Vector3 GetField(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_GETFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_GETFIELD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LerpTo = ::UnityEngine::Vector3 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpTo { static constexpr ::std::uintptr_t rva = 0x1E4DF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpTo"; using Fn = Fn_LerpTo; };
    ::UnityEngine::Vector3 LerpTo(::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field a1, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_LERPTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__Field, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_LERPTO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4DF9D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONPOINTINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveBaseMath__SectionPointInfo) == 0x30, "BGCurveBaseMath__SectionPointInfo size mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionPointInfo, DistanceToSectionStart) == 0x10, "BGCurveBaseMath__SectionPointInfo.DistanceToSectionStart offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionPointInfo, Tangent) == 0x14, "BGCurveBaseMath__SectionPointInfo.Tangent offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionPointInfo, Position) == 0x20, "BGCurveBaseMath__SectionPointInfo.Position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
