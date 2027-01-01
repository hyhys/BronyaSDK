#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurvePoint__ControlTypeEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4DC4B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x1E4DF640)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_POINTSCOUNT_OFFSET UNITYSDK_OFFSET(0x1E4C0B70)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4AB060)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4DF650)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E4C0B20)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E4DF6C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_RESET_OFFSET UNITYSDK_OFFSET(0x1E4D4FA0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_FINDPOINTINDEXBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4DF710)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_CALCBYDISTANCE_OFFSET UNITYSDK_OFFSET(0x1E4C1620)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveBaseMath__SectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37589u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_points = 0x10u;
    static constexpr ::std::size_t kField_OriginalToControl = 0x18u;
    static constexpr ::std::size_t kField_OriginalFromControl = 0x24u;
    static constexpr ::std::size_t kField_OriginalTo = 0x30u;
    static constexpr ::std::size_t kField_DistanceFromEndToOrigin = 0x3Cu;
    static constexpr ::std::size_t kField_OriginalToControlType = 0x40u;
    static constexpr ::std::size_t kField_OriginalFromControlType = 0x44u;
    static constexpr ::std::size_t kField_OriginalLastPointTangent = 0x48u;
    static constexpr ::std::size_t kField_OriginalFirstPointTangent = 0x54u;
    static constexpr ::std::size_t kField_DistanceFromStartToOrigin = 0x60u;
    static constexpr ::std::size_t kField_OriginalFrom = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4DC4B0u;
    static constexpr ::std::uintptr_t kRva_get_Points = 0x1E4DF640u;
    static constexpr ::std::uintptr_t kRva_get_PointsCount = 0x1E4C0B70u;
    static constexpr ::std::uintptr_t kRva_get_Distance = 0x1E4AB060u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4DF650u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E4C0B20u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1E4DF6C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E4D4FA0u;
    static constexpr ::std::uintptr_t kRva_FindPointIndexByDistance = 0x1E4DF710u;
    static constexpr ::std::uintptr_t kRva_CalcByDistance = 0x1E4C1620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveBaseMath__SectionInfo_TypeDefinitionIndex = 37589u;
#pragma pack(push, 1)
class BGCurveBaseMath__SectionInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*>* points; // 0x10
    ::UnityEngine::Vector3 OriginalToControl; // 0x18
    ::UnityEngine::Vector3 OriginalFromControl; // 0x24
    ::UnityEngine::Vector3 OriginalTo; // 0x30
    ::System::Single DistanceFromEndToOrigin; // 0x3C
    ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum OriginalToControlType; // 0x40
    ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum OriginalFromControlType; // 0x44
    ::UnityEngine::Vector3 OriginalLastPointTangent; // 0x48
    ::UnityEngine::Vector3 OriginalFirstPointTangent; // 0x54
    ::System::Single DistanceFromStartToOrigin; // 0x60
    ::UnityEngine::Vector3 OriginalFrom; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4DC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Points = ::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Points { static constexpr ::std::uintptr_t rva = 0x1E4DF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Points"; using Fn = Fn_get_Points; };
    ::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*>* get_Points(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_POINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_POINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointsCount { static constexpr ::std::uintptr_t rva = 0x1E4C0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointsCount"; using Fn = Fn_get_PointsCount; };
    ::System::Int32 get_PointsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_POINTSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_POINTSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distance { static constexpr ::std::uintptr_t rva = 0x1E4AB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distance"; using Fn = Fn_get_Distance; };
    ::System::Single get_Distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4DF650u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_Item = ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E4C0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1E4DF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath__SectionPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E4D4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Boolean Reset(::BansheeGz::BGSpline::Curve::BGCurvePointI* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointI* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_RESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::BansheeGz::BGSpline::Curve::BGCurvePointI*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_RESET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindPointIndexByDistance = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FindPointIndexByDistance { static constexpr ::std::uintptr_t rva = 0x1E4DF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPointIndexByDistance"; using Fn = Fn_FindPointIndexByDistance; };
    ::System::Int32 FindPointIndexByDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_FINDPOINTINDEXBYDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_FINDPOINTINDEXBYDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcByDistance = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalcByDistance { static constexpr ::std::uintptr_t rva = 0x1E4C1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcByDistance"; using Fn = Fn_CalcByDistance; };
    ::System::Void CalcByDistance(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_CALCBYDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEBASEMATH_SECTIONINFO_CALCBYDISTANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveBaseMath__SectionInfo) == 0x70, "BGCurveBaseMath__SectionInfo size mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, points) == 0x10, "BGCurveBaseMath__SectionInfo.points offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, OriginalToControl) == 0x18, "BGCurveBaseMath__SectionInfo.OriginalToControl offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, OriginalFromControl) == 0x24, "BGCurveBaseMath__SectionInfo.OriginalFromControl offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, OriginalTo) == 0x30, "BGCurveBaseMath__SectionInfo.OriginalTo offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, DistanceFromEndToOrigin) == 0x3C, "BGCurveBaseMath__SectionInfo.DistanceFromEndToOrigin offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, OriginalToControlType) == 0x40, "BGCurveBaseMath__SectionInfo.OriginalToControlType offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, OriginalFromControlType) == 0x44, "BGCurveBaseMath__SectionInfo.OriginalFromControlType offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, OriginalLastPointTangent) == 0x48, "BGCurveBaseMath__SectionInfo.OriginalLastPointTangent offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, OriginalFirstPointTangent) == 0x54, "BGCurveBaseMath__SectionInfo.OriginalFirstPointTangent offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, DistanceFromStartToOrigin) == 0x60, "BGCurveBaseMath__SectionInfo.DistanceFromStartToOrigin offset mismatch");
static_assert(offsetof(BGCurveBaseMath__SectionInfo, OriginalFrom) == 0x64, "BGCurveBaseMath__SectionInfo.OriginalFrom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
