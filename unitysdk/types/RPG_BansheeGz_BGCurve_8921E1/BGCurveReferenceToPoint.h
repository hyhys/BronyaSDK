#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4ED9C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_GET_POINT_OFFSET UNITYSDK_OFFSET(0x1E4ED990)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_SET_POINT_OFFSET UNITYSDK_OFFSET(0x1E4D3280)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_GETREFERENCETOPOINT_OFFSET UNITYSDK_OFFSET(0x1E4D2F90)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveReferenceToPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37612u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pointComponent = 0x18u;
    static constexpr ::std::size_t kField_pointGo = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4ED9C0u;
    static constexpr ::std::uintptr_t kRva_get_Point = 0x1E4ED990u;
    static constexpr ::std::uintptr_t kRva_set_Point = 0x1E4D3280u;
    static constexpr ::std::uintptr_t kRva_GetReferenceToPoint = 0x1E4D2F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveReferenceToPoint_TypeDefinitionIndex = 37612u;
#pragma pack(push, 1)
class BGCurveReferenceToPoint : public ::UnityEngine::MonoBehaviour {
public:
    ::BansheeGz::BGSpline::Curve::BGCurvePointComponent* pointComponent; // 0x18
    ::BansheeGz::BGSpline::Curve::BGCurvePointGO* pointGo; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4ED9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Point = ::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Point { static constexpr ::std::uintptr_t rva = 0x1E4ED990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Point"; using Fn = Fn_get_Point; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointI* get_Point(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_GET_POINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_GET_POINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Point = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*);
    struct Hook_set_Point { static constexpr ::std::uintptr_t rva = 0x1E4D3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Point"; using Fn = Fn_set_Point; };
    ::System::Void set_Point(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_SET_POINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_SET_POINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReferenceToPoint = ::BansheeGz::BGSpline::Curve::BGCurveReferenceToPoint* (*)(::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*);
    struct Hook_GetReferenceToPoint { static constexpr ::std::uintptr_t rva = 0x1E4D2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReferenceToPoint"; using Fn = Fn_GetReferenceToPoint; };
    static ::BansheeGz::BGSpline::Curve::BGCurveReferenceToPoint* GetReferenceToPoint(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_GETREFERENCETOPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurveReferenceToPoint* (*)(::BansheeGz::BGSpline::Curve::BGCurvePointI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEREFERENCETOPOINT_GETREFERENCETOPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveReferenceToPoint) == 0x28, "BGCurveReferenceToPoint size mismatch");
static_assert(offsetof(BGCurveReferenceToPoint, pointComponent) == 0x18, "BGCurveReferenceToPoint.pointComponent offset mismatch");
static_assert(offsetof(BGCurveReferenceToPoint, pointGo) == 0x20, "BGCurveReferenceToPoint.pointGo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
